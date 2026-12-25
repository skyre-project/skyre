// BSDiskConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDiskConstructor.h
#include "types/BSDiskConstructor.h"
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141573f50  name: BSDiskConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSDiskConstructor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141573f50: scalar deleting destructor (dtor, then sized delete if flags&1), returns this
BSDiskConstructor* BSDiskConstructor::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(141573f50);
    BSShapeConstructor_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}
