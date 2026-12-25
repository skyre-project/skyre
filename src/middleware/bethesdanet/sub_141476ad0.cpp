// name: ParseIso8601Time  // src: GUESS (confidence: high) (its format string and its two error messages)
// Turns a time such as "2016-10-28T12:30:15" into seconds since 1970. Returns false, and logs why, if it cannot be read.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct DateTime {
    unsigned short year;
    unsigned short month;
    unsigned short day;
    unsigned short hour;
    unsigned short minute;
    unsigned short second;
};

extern "C" int DAT_1420d5040;  // the number of the "JSON" log channel
extern "C" void bnet_Log_BDK_Internal(int level, const char* text, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* text, ...);  // 1412d7cb0
extern "C" int sscanf_d6b20(const char* text, const char* format, ...);  // 1402d6b20: sscanf
extern "C" long long bnet_MakeUtcTime(const DateTime* time);  // 141488170: negative = not a valid time

static __forceinline bool Fail(const char* message, const char* text) {
    const int kWarningLevel = 3;
    bnet::Log(g_bnet_ResultFromCoreError_int, bnet_Log_BDK_Internal, bnet_ReportLog_bdk_internal, kWarningLevel, message, text);
    return false;
}

extern "C" bool sub_141476ad0(const char* text, long long* posixTime) {
    const int kFieldCount = 6;

    DateTime time;
    float seconds = 0.0f;
    if (sscanf_d6b20(text, "%4hu-%2hu-%2hu%*[tT ]%2hu:%2hu:%f", &time.year, &time.month, &time.day, &time.hour, &time.minute, &seconds) != kFieldCount)
        return Fail("%s could not be parsed into a valid ISO8601 string", text);
    time.second = (unsigned short)(int)seconds;
    const long long result = bnet_MakeUtcTime(&time);
    if (result < 0)
        return Fail("%s could not be parsed into a valid POSIX timestamp", text);
    *posixTime = result;
    return true;
}
