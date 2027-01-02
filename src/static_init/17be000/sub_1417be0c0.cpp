// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements refcount at o+2, calls vtable slot 0 at zero, then weak count at o+3 and slot 1)
#include <intrin.h>
#include "public_slots.h"
// sub_1417be0c0: release of global shared-ptr control block (strong then weak dispose)
#include <windows.h>

extern "C" void* DAT_143359ff8;

namespace {
struct SharedCB {
    void** vt;
    volatile long strong;
    volatile long weak;
};

}  // namespace
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1417be0c0() {
    SharedCB* sharedCb = (SharedCB*)DAT_143359ff8;
    if (sharedCb) {
        if (_InterlockedExchangeAdd(&sharedCb->strong, -1) == 1) {
            ((void (*)(void *))(*(const StdRefCountBase_vtbl**)sharedCb)->Destroy)(sharedCb);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&sharedCb->weak, -1) == 1)
                ((void (*)(void *))(*(const StdRefCountBase_vtbl**)sharedCb)->DeleteThis)(sharedCb);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
}
