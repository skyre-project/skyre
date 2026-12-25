// name: MakeRandomSeed  // src: GUESS (confidence: medium) (mixes file time, thread/process IDs and perf counter)
#include <windows.h>

// Mixes system time, thread/process IDs and performance counter into a 48-bit seed.
extern "C" unsigned __int64 sub_1415a95c0() {
    unsigned long long fileTime = 0;  // src: GUESS (high)
    volatile unsigned long long seed;  // src: GUESS (medium)
    LARGE_INTEGER perfCounter;  // src: GUESS (high)
    GetSystemTimeAsFileTime((FILETIME*)&fileTime);
    seed = fileTime;
    seed ^= GetCurrentThreadId();
    seed ^= GetCurrentProcessId();
    QueryPerformanceCounter(&perfCounter);
    return ((unsigned long long)&seed ^ seed ^ (unsigned long long)perfCounter.QuadPart ^ ((unsigned long long)perfCounter.LowPart << 0x20)) & 0xFFFFFFFFFFFFULL;
}
