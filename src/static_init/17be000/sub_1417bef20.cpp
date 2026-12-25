// name: ReleaseGlobalSharedPtr_17be000  // src: GUESS (confidence: medium) (decrements rc1 of global DAT_14335a2d8, calls vtable[0] at zero, then rc2 and vtable[1]; a shared_pt)
#include <intrin.h>
#include "public_slots.h"

namespace {
struct Sub1417bef20Obj {
    void** vt;
    volatile long rc1;
    volatile long rc2;
};

extern "C" void* DAT_14335a2d8;

}  // namespace
extern "C" void sub_1417bef20() {
    Sub1417bef20Obj* p = (Sub1417bef20Obj*)DAT_14335a2d8;
    if (p) {
        if (_InterlockedExchangeAdd(&p->rc1, -1) == 1) {
            ((void (*)(void *))(*(const StdRefCountBase_vtbl**)p)->Destroy)(p);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&p->rc2, -1) == 1)
                ((void (*)(void *))(*(const StdRefCountBase_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
}
