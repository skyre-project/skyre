// BSRingConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRingConstructor.h
#include "types/BSRingConstructor.h"
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141574010  name: BSRingConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSRingConstructor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141574010: calls sub_14158fb70(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x18); returns a1.
BSRingConstructor* BSRingConstructor::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141574010);
    BSShapeConstructor_dtor(this);
    // bit 0 of flags selects the extra call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
