// name: GTimer::GetTicks  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared unsigned __int64 GTimer::GetTicks(void))
// sub_140df0f70: returns GetTickCount64() * 1000 (ms to scaled tick value)
#include <windows.h>

extern "C" unsigned long long sub_140df0f70(void) {
    return 0x3E8ull * GetTickCount64();
}
