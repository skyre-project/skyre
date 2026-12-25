// name: ReleaseGlobalSharedPtr  // src: GUESS (confidence: medium) (decrements strong then weak refcounts on global control block, calls vtable dispose slots)
#include <intrin.h>
#include "public_slots.h"
// sub_1417be070: release of global shared-ptr control block (strong then weak dispose)
#include <windows.h>

extern "C" void* DAT_14335a008;

namespace {
struct SharedCB {
    void** vt;
    volatile long strong;
    volatile long weak;
};

}  // namespace
extern "C" void sub_1417be070() {
    SharedCB* v0 = (SharedCB*)DAT_14335a008;
    if (v0) {
        if (_InterlockedExchangeAdd(&v0->strong, -1) == 1) {
            ((void (*)(void *))(*(const StdRefCountBase_vtbl**)v0)->Destroy)(v0);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&v0->weak, -1) == 1)
                ((void (*)(void *))(*(const StdRefCountBase_vtbl**)v0)->DeleteThis)(v0);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
}
