// name: bnet::MakeUtcTime  // src: GUESS (confidence: high) (Converts a 7-word packed UTC timestamp (year, month, day, hour, min, sec) to time_t via _mkgmtime64)
// Converts a 7-word packed UTC timestamp (year, month, day, hour, min, sec) to time_t via _mkgmtime64.
#include <stdint.h>
#include <stddef.h>

namespace {
struct tm_ {
    int tm_sec;
    int tm_min;
    int tm_hour;
    int tm_mday;
    int tm_mon;
    int tm_year;
    int tm_wday;
    int tm_yday;
    int tm_isdst;
};
}

extern "C" __declspec(dllimport) long long _mkgmtime64(void* tm);

extern "C" long long sub_141488170(unsigned short* time /* src: GUESS (low) */) {
    tm_ t;
    t.tm_isdst = 0;
    t.tm_year = (int)time[0] - 0x76c;
    t.tm_mon = (int)time[1] - 1;
    t.tm_mday = (int)time[2];
    t.tm_hour = (int)time[3];
    t.tm_min = (int)time[4];
    t.tm_sec = (int)time[5];
    return _mkgmtime64(&t);
}
