// AiFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AiFormulas.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with AiFormulas.cpp.
#include "types/AiFormulas.h"
#include "types/TESAttackDamageForm.h"
#include "types/Struct_140420250.h"
#include "types/TESClass.h"
#include "types/ActorValueOwner.h"
#include "types/TESActorBase.h"
#include "types/TESObjectWEAP.h"
#include "types/PlayerCharacter.h"
#include "types/TESAmmo.h"
#include <math.h>
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
extern "C" float DAT_1420a13a8;
extern "C" char DAT_1420a0d90[];

// sub_14041dc50  name: AiFormulas::CalcBleedoutHealth  // src: LE_MAP (?CalcBleedoutHealth@AiFormulas@@SAMPAVActorValueOwner@@PAVTESActorBase@@PAVTESClass@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
float AiFormulas::CalcBleedoutHealth(ActorValueOwner* self, TESActorBase* actorBase /* src: GUESS (medium) */, TESClass* scaleSource__p /* src: GUESS (low) */) {
    SKD_FN(14041dc50);
    TESClass* scaleSource = scaleSource__p;
    // Flag bit 18 set: return the stored override directly, skipping the scaled path.
    if (actorBase && ((unsigned char)(actorBase->actorData.actorBaseFlags >> 18) & 1)) return (float)(int)actorBase->actorData.bleedoutOverride;
    float scale = scaleSource ? scaleSource->data.bleedoutDefault : fBleedoutDefault;  // src: GUESS (medium)
    return ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)self)->GetPermanentActorValue)(self, 0x18) * scale;
}

// sub_14041d530  name: AiFormulas::GetFollowRadiusMatchSpeed  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; AiFormulas::GetFollowRadiusMatchSpeed: adds a game setting to a radius; the follow procedures match the leader's speed within the result)
// static
float AiFormulas::GetFollowRadiusMatchSpeed(float delta /* src: GUESS (low) */) {
    SKD_FN(14041d530);
    return *(float*)DAT_1420a0d90 + delta;
}
