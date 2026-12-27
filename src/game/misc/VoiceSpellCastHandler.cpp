// VoiceSpellCastHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VoiceSpellCastHandler.h
#include "types/IHandlerFunctor.h"
#include "types/VoiceSpellCastHandler.h"
#include "types/MagicCaster.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" void AIProcess_SetCurrentVoiceState(void* a, void* b);  // 140700040
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cc910  name: VoiceSpellCastHandler::executeHandler  // src: LE_MAP (?executeHandler@VoiceSpellCastHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of VoiceSpellCastHandler)
// body: MUDCRAB (unmapped/support/FreeFunction_7cc910.cpp)
bool VoiceSpellCastHandler::executeHandler(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1407cc910);
    bool casterActive = false;  // src: GUESS (low)
    // slot 2 of the actor's magic casters; vtbl slot 05C is typed void* in the header
    MagicCaster* magicCaster = ((MagicCaster * (*)(Actor*, int))(*(const Actor_vtbl**)(self))->GetMagicCaster)(self, 2);  // src: GUESS (medium)
    if (magicCaster) {
        bool hasSpell = false;
        if (magicCaster->state == 1) {
            magicCaster->StartCharge();
            hasSpell = magicCaster->currentSpell != nullptr;
        }
        casterActive = hasSpell;
    }
    AIProcess* process = self->currentProcess;  // src: GUESS (low)
    if (process) {
        if (casterActive)
            AIProcess_SetCurrentVoiceState(process, (char*)2);  // src: GUESS (low)
        return casterActive;  // src: GUESS (low)
    }
    return false;
}

// sub_1407d4750  name: VoiceSpellCastHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor: set vptr, optional sized free, return this.
void* VoiceSpellCastHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d4750);
    VoiceSpellCastHandler* self = this;
    *(void**)self = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
