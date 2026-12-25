// name: Static_ReleaseGlobalRefCounted  // src: GUESS (confidence: low) (decrements refcount on global DAT_143359f68, destroys at zero, then weak count; static_init shutdown)
// sub_1417bdd50: release global refcounted object DAT_143359f68 (strong rc +8 -> vtbl[0]; weak rc +0xC -> vtbl[1]).
#include "public_slots.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* DAT_143359f68;

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
    volatile long weak;
};
}

extern "C" void sub_1417bdd50() {
    RefObj* p = (RefObj*)DAT_143359f68;
    if (p) {
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->Destroy)(p);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&p->weak, -1) == 1) {
                ((void (*)(void *))(*(StdRefCountBase_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: low) (read, not recorded)
            }
        }
    }
}
