// name: GTimer::GetRawFrequency  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned __int64 GTimer::GetRawFrequency(void))
#include <windows.h>

extern "C" long long DAT_1432766d8;

extern "C" LARGE_INTEGER sub_140df0f20() {
    LARGE_INTEGER result;
    result.QuadPart = DAT_1432766d8;
    if (!DAT_1432766d8) {
        LARGE_INTEGER Frequency;
        QueryPerformanceFrequency(&Frequency);
        DAT_1432766d8 = Frequency.QuadPart;
        return Frequency;
    }
    return result;
}
