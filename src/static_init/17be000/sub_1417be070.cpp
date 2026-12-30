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
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1417be070() {
    SharedCB* sharedCb = (SharedCB*)DAT_14335a008;
    if (sharedCb) {
        if (_InterlockedExchangeAdd(&sharedCb->strong, -1) == 1) {
            ((void (*)(void *))(*(const StdRefCountBase_vtbl**)sharedCb)->Destroy)(sharedCb);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&sharedCb->weak, -1) == 1)
                ((void (*)(void *))(*(const StdRefCountBase_vtbl**)sharedCb)->DeleteThis)(sharedCb);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
}
