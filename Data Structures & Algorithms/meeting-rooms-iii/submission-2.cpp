class Solution {
public:
    int mostBooked(int n, vector<vector<int>>& meetings) {
        sort(meetings.begin(), meetings.end());

        // Available rooms, smallest room number first.
        priority_queue<int, vector<int>, greater<int>> available;
        for (int room = 0; room < n; ++room) {
            available.push(room);
        }

        // Occupied rooms: earliest end time, then smallest room number.
        using RoomEnd = pair<long long, int>;
        priority_queue<RoomEnd, vector<RoomEnd>, greater<RoomEnd>> occupied;

        vector<int> meetingCount(n, 0);

        for (const auto& meeting : meetings) {
            long long start = meeting[0];
            long long duration = meeting[1] - meeting[0];

            // Release rooms that are free by this meeting's start.
            while (!occupied.empty() && occupied.top().first <= start) {
                available.push(occupied.top().second);
                occupied.pop();
            }

            if (!available.empty()) {
                int room = available.top();
                available.pop();

                ++meetingCount[room];
                occupied.push({start + duration, room});
            } else {
                // Delay the meeting until the earliest room is free.
                auto [endTime, room] = occupied.top();
                occupied.pop();

                ++meetingCount[room];
                occupied.push({endTime + duration, room});
            }
        }

        int mostBookedRoom = 0;
        for (int room = 1; room < n; ++room) {
            if (meetingCount[room] > meetingCount[mostBookedRoom]) {
                mostBookedRoom = room;
            }
        }

        return mostBookedRoom;
    }
};