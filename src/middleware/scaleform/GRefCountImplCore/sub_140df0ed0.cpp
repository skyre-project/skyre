// name: GTimer::GetProfileTicks  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.946; declared unsigned __int64 GTimer::GetProfileTicks(void))
// sub_140df0ed0: microseconds from QueryPerformanceCounter, with cached QPC frequency in DAT_1432766d8.
#include "skd_ints.h"
extern "C" __declspec(dllimport) void QueryPerformanceCounter(void*);
extern "C" __declspec(dllimport) void QueryPerformanceFrequency(void*);
extern "C" unsigned long long DAT_1432766d8;

extern "C" unsigned long long sub_140df0ed0() {
    s64 pc;
    s64 freq;
    QueryPerformanceCounter(&pc);
    s64 f = DAT_1432766d8;
    s64 v1 = pc;
    if (!DAT_1432766d8) {
        QueryPerformanceFrequency(&freq);
        f = freq;
        DAT_1432766d8 = freq;
    }
    return (0xF4240ull * v1) / f;
}
