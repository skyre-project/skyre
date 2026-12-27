// BowDrawnHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BowDrawnHandler.h
#include "types/BowDrawnHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407d3a90  name: BowDrawnHandler::`scalar deleting destructor'  // src: LE_MAP (??_GBowDrawnHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407d3a90: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (sets vtbl, frees 0x10 bytes if flag bit0)
BowDrawnHandler* BowDrawnHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d3a90);
    // Reset the vtable pointer to the functor base before optional free.
    *(char**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
