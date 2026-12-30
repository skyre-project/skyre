// VoiceSpellFireHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/VoiceSpellFireHandler.h
#include "types/ActorValueOwner.h"
#include "types/VoiceSpellFireHandler.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/MagicCaster.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407cc750_scaleTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407cc750_scaleTable_h {
    unsigned char _pad_0[0x70];
    unsigned char shoutWords[0x8];  // 70  src: GUESS (low)
};
}

namespace {
// Struct_1407cc750_scaleTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407cc750_scaleTable_el {
    float recoveryTime;                        // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];         // 04
};
}
struct AIProcess;
struct TESShout;
extern "C" void AIProcess_FinishCurrentShout(AIProcess* self, char flag);  // 1406fff70
extern "C" void AIProcess_SetCurrentVoiceState(void* a, void* b);  // 140700040
extern "C" void AIProcess_SetVoiceRecoveryTime(void* a, float b);  // 140700120
extern "C" unsigned int AIProcess_GetCurrentVoiceState(AIProcess* a);  // 140700020
extern "C" int sub_140700080(char* a);
extern "C" TESShout* AIProcess_GetCurrentShout(AIProcess* a);  // 140700060
extern "C" void TESShout_Rumble(int v);  // 1403880c0
extern "C" char* DAT_1431df300;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cc750  name: VoiceSpellFireHandler::executeHandler  // src: LE_MAP (?executeHandler@VoiceSpellFireHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of VoiceSpellFireHandler)
// sub_1407cc750: VoiceSpellFireHandler::executeHandler-style cast release and scaled dispatch; returns true on success.
char VoiceSpellFireHandler::executeHandler(Actor* self /* src: GUESS (high) */) {
    SKD_FN(1407cc750);
    AIProcess* process = self->currentProcess;  // src: GUESS (low)
    if (!process || AIProcess_GetCurrentVoiceState(process) != 4)  // src: GUESS (low)
        return 0;
    MagicCaster* caster = (MagicCaster*)(((char* (*)(char*, int))(*(const Actor_vtbl**)(self))->GetMagicCaster)((char*)self, 2));  // src: GUESS (medium)
    if (!caster || caster->currentSpell == nullptr || !caster->ReleaseCast(nullptr, 1)) {
        AIProcess_FinishCurrentShout(process, 0);  // src: GUESS (low)
        return 0;
    }
    AIProcess_SetCurrentVoiceState(process, (char*)(intptr_t)5);  // src: GUESS (low)
    long long scaleIndex = sub_140700080((char*)process);  // src: GUESS (medium) index into scale table
    char* scaleTable = (char*)AIProcess_GetCurrentShout(process);  // src: GUESS (medium)
    float scaleValue;  // src: GUESS (medium)
    if ((unsigned)scaleIndex > 3)
        scaleValue = 0.0f;
    else
        scaleValue = ((Struct_1407cc750_scaleTable_el*)((Struct_1407cc750_scaleTable_h*)scaleTable)->shoutWords)[scaleIndex].recoveryTime;
    float speedMult = static_cast<ActorValueOwner&>(*self).GetActorValue(0x56);  // src: GUESS (low) actor value 0x56 scale
    AIProcess_SetVoiceRecoveryTime(process, speedMult * scaleValue);  // src: GUESS (low)
    if (((char*)self) == TESObjectREFR_pPlayerRefr)  // src: GUESS (medium) player-only branch
        TESShout_Rumble(scaleIndex);
    return 1;
}

// sub_1407d4780  name: VoiceSpellFireHandler::~VoiceSpellFireHandler  // src: COMMONLIB (vtable slot 0x0: ~VoiceSpellFireHandler() override)
// IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting destructor (vtable store, conditional free of 0x10 bytes).
VoiceSpellFireHandler* VoiceSpellFireHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d4780);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of flags is the "free storage" request from the deleting-destructor convention.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
