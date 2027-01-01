// LoadedAnimationEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadedAnimationEntry.h
#include "types/LoadedAnimationEntry.h"
// sub_140beb0f0: forwards *(p+8) to sub_140bebc80 inside an EH-state scope (thunk).
namespace {
}
extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p) throw(...);  // 140bebc80

// sub_140beb0f0  name: LoadedAnimationEntry::~LoadedAnimationEntry  // src: GUESS (confidence: medium) (releases the LoadedAnimation at +8)
// sub_140beb0f0: forwards *(p+8) to sub_140bebc80 inside an EH-state scope (thunk).
void LoadedAnimationEntry::Destruct_140beb0f0() noexcept {
    SKD_FN(140beb0f0);
    LoadedAnimationEntry* p = this;
    try {
        BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(p->unk08);
    } catch (...) {
        throw;
    }
}
