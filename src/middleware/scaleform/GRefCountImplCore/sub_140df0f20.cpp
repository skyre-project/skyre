// name: GTimer::GetRawFrequency  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned __int64 GTimer::GetRawFrequency(void))
#include <windows.h>
#include "global_names.h"

extern "C" long long DAT_1432766d8;

extern "C" LARGE_INTEGER sub_140df0f20() {
    LARGE_INTEGER result;
    result.QuadPart = g_GTimer_PerformanceFrequency;
    if (!g_GTimer_PerformanceFrequency) {
        LARGE_INTEGER Frequency;
        QueryPerformanceFrequency(&Frequency);
        g_GTimer_PerformanceFrequency = Frequency.QuadPart;
        return Frequency;
    }
    return result;
}
