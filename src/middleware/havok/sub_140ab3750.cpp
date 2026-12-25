// name: hkThread::getStatus  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkThread::Status hkThread::getStatus(void))
// sub_140ab3750: if (!*a1) return 2; else return GetExitCodeThread(*a1,&code), code == 0x103
#include "types/hkThread.h"
struct HANDLE__;  // Win32 HANDLE (opaque)
typedef HANDLE__* HANDLE;
extern "C" __declspec(dllimport) int __stdcall GetExitCodeThread(HANDLE, unsigned long*);

extern "C" int sub_140ab3750(hkThread* a1) {
    HANDLE v = (HANDLE)a1->thread;
    if (!v)
        return 2;
    unsigned long code;
    GetExitCodeThread(v, &code);
    return code == 0x103;
}
