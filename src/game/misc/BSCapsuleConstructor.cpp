// BSCapsuleConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCapsuleConstructor.h
#include "types/BSCapsuleConstructor.h"
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141573e90  name: BSCapsuleConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSCapsuleConstructor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141573e90: calls sub_14158fb70(this); if (flag & 1) sub_1415a743c(this, 0x18); returns this
BSCapsuleConstructor* BSCapsuleConstructor::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(141573e90);
    BSShapeConstructor_dtor(this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;
}
