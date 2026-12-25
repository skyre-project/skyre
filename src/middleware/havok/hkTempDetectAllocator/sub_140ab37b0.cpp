// name: hkThread::getMyThreadId  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared static unsigned __int64 hkThread::getMyThreadId(void))
// sub_140ab37b0: returns the current thread ID (DWORD zero-extended to 64 bits) via GetCurrentThreadId.
#include <windows.h>

extern "C" unsigned long long sub_140ab37b0() {
    return GetCurrentThreadId();
}
