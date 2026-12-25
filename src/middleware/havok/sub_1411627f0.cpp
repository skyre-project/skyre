// name: hkgpJobQueue::waitForCompletion  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkgpJobQueue::waitForCompletion(void))
#include "types/hkgpJobQueue.h"
#include <windows.h>

extern "C" void WaitForHandleInfinite(void* p);  // 140c03c10

extern "C" void sub_1411627f0(hkgpJobQueue* a1) {
    bool v2;
    if (a1->unk08 > 1) {
        for (;;) {
            EnterCriticalSection(*(LPCRITICAL_SECTION*)&a1->unk50);
            v2 = a1->unk80 != 0 || a1->unk78 != 0;
            LeaveCriticalSection(*(LPCRITICAL_SECTION*)&a1->unk50);
            if (!v2)
                break;
            WaitForHandleInfinite(a1->unk60);
        }
    }
}
