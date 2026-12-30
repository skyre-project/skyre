// name: GThread::Sleep  // src: SCALEFORM_SDK (identical code 1.000; declared bool GThread::Sleep(unsigned int))
// sub_140e14be0: Sleep(seconds * 1000) via IAT, returns 1.
#include <windows.h>

extern "C" char sub_140e14be0(int seconds /* src: GUESS (high) */) {
    Sleep(0x3E8 * seconds);
    return 1;
}
