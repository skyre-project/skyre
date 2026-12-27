// KillMoveStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KillMoveStartHandler.h
#include "types/KillMoveStartHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407d42a0  name: KillMoveStartHandler::`scalar deleting destructor'  // src: LE_MAP (??_GKillMoveStartHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vftable, free(this,16) if flag&1, return this
KillMoveStartHandler* KillMoveStartHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d42a0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // flag bit 0 = free the storage after the destructor body
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
