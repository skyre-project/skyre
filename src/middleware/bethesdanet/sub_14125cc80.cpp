// name: OwnedBuffer::Set  // src: GUESS (confidence: medium) (swap *a1 with a2; release the old pointer via the MM singleton (lazy-init guarded))
// sub_14125cc80: swap *a1 with a2; release the old pointer via the MM singleton (lazy-init guarded).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct ReleaseGuard {
    void* p;
    ~ReleaseGuard() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
        }
    }
};
}

extern "C" void sub_14125cc80(void** ownedText /* src: GUESS (low) */, void* newText /* src: GUESS (low) */) noexcept {
    ReleaseGuard g;
    g.p = *ownedText;
    *ownedText = newText;
}
