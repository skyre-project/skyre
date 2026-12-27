// AttackWinStartHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttackWinStartHandler.h
#include "types/AttackWinStartHandler.h"
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407d3a00  name: AttackWinStartHandler::`scalar deleting destructor'  // src: LE_MAP (??_GAttackWinStartHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_1407d3a00: scalar deleting dtor for IHandlerFunctor<Actor,BSFixedStringCI>; sets vtable, sized-frees 16 bytes if bit0 of DL set.
AttackWinStartHandler* AttackWinStartHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1407d3a00);
    // Reset the vtable pointer before any free, as a destructor does.
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
