// name: OwnedBuffer::Set  // src: GUESS (confidence: medium) (swap *a1 with a2; release the old pointer via the MM singleton (lazy-init guarded))
// sub_14125cc80: swap *a1 with a2; release the old pointer via the MM singleton (lazy-init guarded).
#include "types/MemoryManager.h"
#include <windows.h>
#include "free_global_block.h"
#include "global_names.h"  // global names


namespace {
struct ReleaseGuard {
    void* p;
    ~ReleaseGuard() {
        if (p) {
            FreeGameBlock(p);
        }
    }
};
}

extern "C" void sub_14125cc80(void** ownedText /* src: GUESS (low) */, void* newText /* src: GUESS (low) */) noexcept {
    ReleaseGuard g;
    g.p = *ownedText;
    *ownedText = newText;
}
