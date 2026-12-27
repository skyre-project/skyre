// IdleDialogueEnterHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IdleDialogueEnterHandler.h
#include "types/IdleDialogueEnterHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407d4180  name: IdleDialogueEnterHandler::`scalar deleting destructor'  // src: LE_MAP (??_GIdleDialogueEnterHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407d4180: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI> (vptr store, optional sized free of 0x10 bytes)
IdleDialogueEnterHandler* IdleDialogueEnterHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d4180);
    // Store the vtable pointer for IHandlerFunctor first, as the dtor does.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 requests freeing the 0x10-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
