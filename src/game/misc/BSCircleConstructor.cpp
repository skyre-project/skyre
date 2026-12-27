// BSCircleConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCircleConstructor.h
#include "types/BSCircleConstructor.h"
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141573ed0  name: BSCircleConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSCircleConstructor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
BSCircleConstructor* BSCircleConstructor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(141573ed0);
    BSShapeConstructor_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
