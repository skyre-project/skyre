// FindEqualsFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FindEqualsFunctor.h
#include "types/FindEqualsFunctor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e32a0[];

// sub_140152570  name: FindEqualsFunctor::`scalar deleting destructor'  // src: LE_MAP (??_GFindEqualsFunctor@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
FindEqualsFunctor* FindEqualsFunctor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140152570);
    *(char**)this = MagicItemTraversalFunctor_vftable;
    // bit 0 requests freeing the object (size 0x20)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
