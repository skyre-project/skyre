// name: GTimer::GetProfileTicks  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.946; declared unsigned __int64 GTimer::GetProfileTicks(void))
// sub_140df0ed0: microseconds from QueryPerformanceCounter, with cached QPC frequency in DAT_1432766d8.
#include "skd_ints.h"
#include "global_names.h"
extern "C" __declspec(dllimport) void QueryPerformanceCounter(void*);
extern "C" __declspec(dllimport) void QueryPerformanceFrequency(void*);
extern "C" unsigned long long DAT_1432766d8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140df0ed0() {
    s64 pc;
    s64 freq;
    QueryPerformanceCounter(&pc);
    s64 f = g_GTimer_PerformanceFrequency;
    s64 timerTicks = pc;
    if (!g_GTimer_PerformanceFrequency) {
        QueryPerformanceFrequency(&freq);
        f = freq;
        g_GTimer_PerformanceFrequency = freq;
    }
    return (0xF4240ull * timerTicks) / f;
}
