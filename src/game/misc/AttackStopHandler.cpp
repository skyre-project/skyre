// AttackStopHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AttackStopHandler.h
#include "types/Actor.h"
#include "types/AttackStopHandler.h"
#include "global_names.h"  // global names
struct AIProcess;
extern "C" void AIProcess_ClearAttackData(AIProcess* p);  // 140700d20
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cc650  name: AttackStopHandler::executeHandler  // src: LE_MAP (?executeHandler@AttackStopHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of AttackStopHandler)
char AttackStopHandler::executeHandler(Actor* obj /* src: GUESS (low) */) {
    SKD_FN(1407cc650);
    Actor* self = obj;
    AIProcess* payload = obj->currentProcess;  // src: GUESS (low)
    if (payload)
        AIProcess_ClearAttackData(payload);
    // clear the top four bits of the dword at +0xC8
    self->actorState1.lifeState &= 0x0FFFFFFFu;
    return 1;
}

// sub_1407d39a0  name: AttackStopHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
AttackStopHandler* AttackStopHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d39a0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}
