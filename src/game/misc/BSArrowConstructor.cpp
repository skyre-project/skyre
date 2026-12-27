// BSArrowConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSArrowConstructor.h
#include "types/BSArrowConstructor.h"
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141573e10  name: BSArrowConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSArrowConstructor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_141573e10: scalar deleting destructor for a 0x18-byte object (dtor, then optional operator delete when flag bit 0 set).
BSArrowConstructor* BSArrowConstructor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141573e10);
    BSShapeConstructor_dtor(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;
}
