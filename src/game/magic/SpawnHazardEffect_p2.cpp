// SpawnHazardEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SpawnHazardEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SpawnHazardEffect.cpp.
#include "types/Hazard.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/ActiveEffect.h"
#include "types/SpawnHazardEffect.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;
struct MagicItem;
struct TESObjectREFR;
struct Hazard;
struct Desc;
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" unsigned int* BSPointerHandleManager_TESObjectREFR_CreateHandle(void* out, TESObjectREFR* ref);  // 1405c8a80
extern "C" void SpawnData_InheritAndScale(void* self, MagicItem* a, EffectSetting* b, unsigned char scale, float f);  // 1407ecf20
extern "C" Hazard* Hazard_Spawn(void* d);  // 1407edab0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned DAT_14219e55c;
namespace {
struct Blk {
    char* p0;
    char* p1;
    float f40;
    float f44;
    float f48;
    float f4c;
    float f50;
    float f54;
    float f58;
    float f5c;
    float f60;
    char* p68;
    unsigned long long p70;
    float f78;
    short s7c;
    unsigned char b7e;
};
}

// sub_140666ed0  name: SpawnHazardEffect::SpawnHazard  // src: LE_MAP (?SpawnHazard@SpawnHazardEffect@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140666ed0: builds a 0x50-byte query block from a1/v2 state, calls the lookup chain, stores result to a1+0x98.
long long SpawnHazardEffect::SpawnHazard() {
    SKD_FN(140666ed0);
    MagicTarget* owner = this->target;  // src: GUESS (medium)
    TESObjectREFR* ownerInfo = owner->GetTargetStatsObject();  // src: GUESS (low)
    EffectSetting* ctx = ActiveEffect_QEffectSetting(this);  // src: GUESS (low)
    long long outValue = (long long)ctx;  // src: GUESS (low)
    char* pendingSlot = (char*)(ctx->data).associatedForm;  // src: GUESS (low)
    if (pendingSlot) {
        if (ownerInfo) {
            outValue = (long long)ownerInfo->parentCell;
            if (outValue) {
                Blk query;  // src: GUESS (medium)
                query.f50 = g_HighProcessData_ctor_float;
                query.f54 = g_HighProcessData_ctor_float_2;
                query.f40 = ownerInfo->data.location.x;
                query.f5c = g_HighProcessData_ctor_float;
                query.f48 = ownerInfo->data.location.z;
                query.f60 = g_HighProcessData_ctor_float_2;
                query.f44 = ownerInfo->data.location.y;
                query.f4c = NiPoint3_ZERO;
                query.f58 = NiPoint3_ZERO;
                query.p1 = (char*)outValue;
                query.p0 = pendingSlot;
                query.p68 = (char*)this->actorCause;
                query.p70 = 0;
                query.s7c = 1;
                query.b7e = 1;
                query.f78 = this->GetMagnitude();
                EffectSetting* ctxB = ActiveEffect_QEffectSetting(this);  // src: GUESS (low)
                float scaleParam = (ctxB->data).dualCastScale;  // src: GUESS (low)
                MagicItem* spell = this->spell;
                unsigned char flagBit = (this->flags & 0x1000) != 0;  // src: GUESS (low)
                EffectSetting* ctx2 = ActiveEffect_QEffectSetting(this);  // src: GUESS (low)
                SpawnData_InheritAndScale(&query, spell, ctx2, flagBit, scaleParam);
                Hazard* hazard = Hazard_Spawn(&query);  // src: GUESS (low)
                // a null hazard, or one with the low 10 refcount bits set, takes the fallback path
                if (!hazard || (hazard->_refCount & 0x3ff) != 0) {
                    unsigned outId;  // src: GUESS (low)
                    BSPointerHandleManager_TESObjectREFR_CreateHandle(&outId, hazard);
                    outValue = outId;
                } else {
                    outValue = BSUntypedPointerHandle_16_10_hNull;
                }
                this->hazard = outValue;
            }
        }
    }
    return outValue;  // src: GUESS (low)
}
