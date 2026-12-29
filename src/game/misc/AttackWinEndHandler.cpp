// AttackWinEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttackWinEndHandler.h
#include "types/AttackWinEndHandler.h"
#include <windows.h>
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1407d39d0  name: AttackWinEndHandler::`scalar deleting destructor'  // src: LE_MAP (??_GAttackWinEndHandler@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vtable, optional free, return this
AttackWinEndHandler* AttackWinEndHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d39d0);
    // reset vtable to the base functor's; bit 0 of flags requests freeing the object
    *(void**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1407cc610  name: AttackWinEndHandler::executeHandler  // src: LE_MAP (?executeHandler@AttackWinEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AttackWinEndHandler)
// sub_1407cc610: normalizes the upper 4-bit nibble of the flags dword at actor + 0xC8.
// body: MUDCRAB (unmapped/wrappers/FreeFunction_7cc610.cpp)
bool AttackWinEndHandler::executeHandler_1407cc610(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1407cc610);
    uint32_t raw = actor->actorState1.lifeState;
    uint32_t hi = raw >> 28;
    if (hi != 0) {
        uint32_t next = hi > 8u ? 14u : 5u;
        actor->actorState1.lifeState = (raw & 0x0FFFFFFFu) | (next << 28);
    }
    return true;
}
