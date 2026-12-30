// name: GThread::MSleep  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared bool GThread::MSleep(unsigned int))
// sub_140e14660: Sleep(milliseconds) wrapper that returns 1 (bool true)
#include <windows.h>

extern "C" char sub_140e14660(DWORD milliseconds /* src: GUESS (high) */) {
    Sleep(milliseconds);
    return 1;
}
