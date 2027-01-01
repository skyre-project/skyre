// MagicTarget__ResultsCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget__ResultsCollector.h
#include "types/MagicTarget__ResultsCollector.h"
#include "types/MagicItem.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
#include "types/TESFullName.h"
struct Actor;
struct MagicTarget;
struct TESForm;
namespace {
// Struct_1405d1ae0_args_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d1ae0_args_2 {
    unsigned char _pad_0[0x1A];
    short testedCount;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1ae0_args_2) == 0x1C, "Struct_1405d1ae0_args_2 layout");
}
namespace {
// Struct_1405d1ae0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d1ae0_unk10 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_1405d1ae0_unk10) == 0x38, "Struct_1405d1ae0_unk10 layout");
}
extern "C" void* DAT_1431df300;
extern "C" const char* DAT_1420af908;
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget*);  // 1405d26e0
extern "C" unsigned int TESForm_GetFullNameLength(TESForm*);  // 1401e8420
extern "C" void* TESObjectREFR_GetBaseFullName(void*);  // 1402f0b30
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30

// sub_1405d1ae0  name: MagicTarget::ResultsCollector::ReportResults  // src: FO4_PDB (MagicTarget::ResultsCollector::ReportResults, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_1405d1ae0 -- if conditions hold, format "<A> is immune to <B>" into a 1KB buffer and post it
void MagicTarget__ResultsCollector::ReportResults() {
    SKD_FN(1405d1ae0);
    MagicTarget__ResultsCollector* args /* src: GUESS (low) (opaque context array of pointers and a short tag) */ = this;
    // Gate: all three pointers set, and args[1] matches the expected global
    if (args->caster != 0 && args->target != 0 && args->spell != 0 && (void*)args->caster == TESObjectREFR_pPlayerRefr) {
        MagicItem* obj = args->spell;  // src: GUESS (low) (target object for the vtable calls)
        if (((int (*)(void*))(*(const TESFullName_vtbl**)&static_cast<TESFullName&>(*obj))->GetFullNameLength)((void **)&static_cast<TESFullName&>(*obj)) != 0) {
            if (args->spell->GetSpellType() != 0 ||
                ((int (*)(void*))(*(const MagicItem_vtbl**)((void*)args->spell))->GetDelivery)((void*)args->spell) != 1) {  // class: GUESS (confidence: medium) (read, not recorded)
                if ((short)args->immunities != 0 && (short)args->immunities == ((Struct_1405d1ae0_args_2*)args)->testedCount) {
                    Actor* magicItem = MagicTarget_GetTargetAsActor((MagicTarget*)args->target);  // src: GUESS (medium) (lookup result, passed on)
                    if (magicItem != 0 && TESForm_GetFullNameLength((TESForm*)magicItem->data.objectReference) != 0) {
                        char buf[0x400];
                        const char* fmt = sMagicEffectNotApplied;  // src: GUESS (medium) (message format string)
                        buf[0] = 0;
                        const char* actorName = ((const char* (*)(void*))(*(const TESFullName_vtbl**)((void*)&static_cast<TESFullName&>(*(args->spell))))->GetFullName)((void*)&static_cast<TESFullName&>(*(args->spell)));  // src: GUESS (low) (name from target's sub-object); class: GUESS (confidence: medium) (read, not recorded)
                        const char* spellName = (const char*)TESObjectREFR_GetBaseFullName(magicItem);  // src: GUESS (low) (name of the magic item)
                        crt_sprintf_s_18990(buf, 0x400, fmt, spellName, actorName);
                        if (buf[0] != 0) SendHUDMessage_ShowHUDMessage(buf, 0, true);  // post the HUD message
                    }
                }
            }
        }
    }
}
