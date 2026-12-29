// name: GetLeaderboardPeriodString  // src: GUESS (confidence: medium) (switch maps ids 1-4 to all_time/daily/weekly/monthly, default "null")
// sub_14143c2d0: maps leaderboard/stat period id (1..4) to string name
#include <stdint.h>
#include "skd_ints.h"

extern "C" const char* sub_14143c2d0(s64 periodCode /* src: GUESS (high) */) {
    switch (periodCode) {
    case 1:
        return "all_time";
    case 2:
        return "daily";
    case 3:
        return "weekly";
    case 4:
        return "monthly";
    default:
        return "(null)";
    }
}
