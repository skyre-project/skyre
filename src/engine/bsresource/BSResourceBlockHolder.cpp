// BSResourceBlockHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceBlockHolder.h
#include "types/BSResourceBlockHolder.h"
// sub_1411753e0: loads *a1 and tail-calls sub_140ecf9a0 inside an EH scope.
namespace {
}
extern "C" void BSResource_DAP_Deallocate(void* p);

// sub_1411753e0  name: BSResourceBlockHolder::~BSResourceBlockHolder  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_1411753e0: loads *a1 and tail-calls sub_140ecf9a0 inside an EH scope.
void BSResourceBlockHolder::Destruct_1411753e0() {
    SKD_FN(1411753e0);
    BSResourceBlockHolder* slot /* src: GUESS (low) */ = this;
    try {
        BSResource_DAP_Deallocate(slot->unk00);
    } catch (...) {
        throw;
    }
}
