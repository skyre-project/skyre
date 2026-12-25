// name: GTimer::GetRawTicks  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared unsigned __int64 GTimer::GetRawTicks(void))
// Returns the current QueryPerformanceCounter value as a LARGE_INTEGER (64-bit, in RAX).
#include <windows.h>

extern "C" LARGE_INTEGER sub_140df0f50() {
    LARGE_INTEGER pc;
    QueryPerformanceCounter(&pc);
    return pc;
}
