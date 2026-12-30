// MagicTarget__AddTargetData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicTarget__AddTargetData.h
#include "types/Actor.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/MagicTarget__AddTargetData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405d1c10_effect_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405d1c10_effect_v {
    unsigned char _pad_0[0x28];
    signed char isDualCast;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1405d1c10_effect_v) == 0x29, "Struct_1405d1c10_effect_v layout");
}

struct Effect;
struct EffectSetting;
struct PlayerCharacter;

namespace {
// Struct_1405d1c10_effect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d1c10_effect {
    unsigned char _pad_0[0x8];
    char* caster;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x1C];
    int resultCode;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1405d1c10_effect) == 0x30, "Struct_1405d1c10_effect layout");
}

namespace {
// Struct_1405d1c10_resultsCollector: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405d1c10_resultsCollector {
    unsigned char _pad_0[0x18];
    unsigned short failedCount;               // 18  src: GUESS (medium)
    unsigned short testedCount;               // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d1c10_resultsCollector) == 0x1C, "Struct_1405d1c10_resultsCollector layout");
}

namespace {
// Struct_1405d1c10_targetRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d1c10_targetRef {
    unsigned char _pad_0[0x204];
    unsigned int unk204;  // 204
};
static_assert(sizeof(Struct_1405d1c10_targetRef) == 0x208, "Struct_1405d1c10_targetRef layout");
}
extern "C" unsigned char EffectItem_IsHostile(Effect* a);  // 1401489c0
extern "C" float EffectItem_GetCost(Effect* self, PlayerCharacter* playerCharacter);  // 140148a60
extern "C" void EffectSetting_IsTrue_Conditions(EffectSetting*, void*, void*);  // 14014b890
extern "C" unsigned char sub_14014b890_3(char* a, char* b, char* c);
#pragma comment(linker, "/alternatename:sub_14014b890_3=sub_14014b890")
extern "C" char* DAT_1431df300;
extern "C" void* DAT_143211770[];

// sub_1405d1c10  name: MagicTarget::AddTargetData::CheckAddEffect  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405d1c10: flag toggle at obj+0x204 bit30, hit counters on a1+0x28, conditional dispatch via DAT_143211770.
char MagicTarget__AddTargetData::CheckAddEffect(char* effect /* src: GUESS (low) */, float magnitude /* src: GUESS (low) */) {
    SKD_FN(1405d1c10);
    MagicTarget* obj = *(MagicTarget**)effect;  // src: GUESS (low) object the effect points at
    char* target = (char*)obj->GetTargetStatsObject();  // src: GUESS (medium) target from obj vtbl slot 2
    Actor* targetRef = (Actor*)((Struct_1405d1c10_effect*)effect)->caster;  // src: GUESS (low) reference held by effect
    if (targetRef) {
        unsigned flags = targetRef->boolFlags;  // src: GUESS (medium) flag word
        if (((Struct_1405d1c10_effect_v*)effect)->isDualCast)
            flags |= 0x40000000u;
        else
            flags &= 0xBFFFFFFFu;
        targetRef->boolFlags = flags;
    }
    EffectSetting* targetOwner = this->effect->baseEffect;  // src: GUESS (low) owner of the magic target
    bool canApply = (targetOwner->conditions.head == nullptr) ||  // src: GUESS (low) no gate object means always apply
                    (sub_14014b890_3((char*)targetOwner, target, ((Struct_1405d1c10_effect*)effect)->caster) != 0);
    targetRef = (Actor*)((Struct_1405d1c10_effect*)effect)->caster;
    if (targetRef)
        targetRef->boolFlags &= 0xBFFFFFFFu;  // clear the flag set above
    if (this->resultsCollector && EffectItem_GetCost(this->effect, (PlayerCharacter*)((Struct_1405d1c10_effect*)effect)->caster) > 0.0f) {
        if ((!canApply && target != TESObjectREFR_pPlayerRefr) ||
            (magnitude <= 0.0f && (int)(this->effect->baseEffect->data).resistVariable != -1)) {
            ++((Struct_1405d1c10_resultsCollector*)this->resultsCollector)->failedCount;
        }
        ++((Struct_1405d1c10_resultsCollector*)this->resultsCollector)->testedCount;
    }
    if (magnitude > 0.0f &&
        (!obj->IsInvulnerable() ||
         !EffectItem_IsHostile(this->effect)) &&
        canApply) {
        Effect* caster = this->effect;  // src: GUESS (low) caster of the effect
        if (caster) {
            void* handler = g_MagicTarget_AddTargetData_CheckAddEffect_d1c10_data[*(int*)&((EffectSetting*)caster->baseEffect)->data.archetype];  // src: GUESS (medium) dispatch handler
            if (!handler || ((unsigned char (*)(char*))handler)(effect))
                return 1;
        }
        if (((Struct_1405d1c10_effect*)effect)->resultCode == 0)
            ((Struct_1405d1c10_effect*)effect)->resultCode = 1;
    }
    return 0;
}
