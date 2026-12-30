// CombatMagicItemData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicItemData.h
#include "types/NiRefObject.h"
#include "stored_function.h"
#include "types/MagicTarget.h"
#include "types/EffectSetting.h"
#include "types/Struct_140838670.h"
#include "types/CombatController.h"
#include "types/Effect.h"
#include "types/Struct_1408385f0.h"
#include "types/Struct_140832b20.h"
#include "types/MagicItem.h"
#include "types/CombatMagicItemData.h"
#include <stdint.h>
#include <stddef.h>
#include "types/TESForm.h"
#include <intrin.h>
#include "types/Actor.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MagicItemTraversalFunctor.h"

namespace {
}

namespace {
// Struct_140832b20_unkD0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140832b20_unkD0 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1408385f0_unk10: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408385f0_unk10 {
    unsigned char _pad_0[0x7C];
    int resistActorValue;  // 7C  src: GUESS (medium)
};
}

namespace {
// Struct_140832a90_hfind_g: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140832a90_hfind_g {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140832a90_hfind_g) == 0x38, "Struct_140832a90_hfind_g layout");
}

namespace {
// Struct_140832d20_cfg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140832d20_cfg {
    unsigned char _pad_0[0xBC];
    float unkBC;  // BC
};
static_assert(sizeof(Struct_140832d20_cfg) == 0xC0, "Struct_140832d20_cfg layout");
}

namespace {
// Struct_140832ed0_bestEffectData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140832ed0_bestEffectData {
    unsigned char _pad_0[0x18];
    unsigned char createFunction[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140832ed0_bestEffectData) == 0x20, "Struct_140832ed0_bestEffectData layout");
}

namespace {
// Struct_140832f60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140832f60_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140832f60_unk20) == 0x10, "Struct_140832f60_unk20 layout");
}

namespace {
// Struct_140833090_scorer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140833090_scorer {
    unsigned char _pad_0[0xC];
    float scoreMult;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* handler;                        // 18  src: GUESS (low)
    unsigned char factorFunction[0x8];           // 20  src: GUESS (medium)
    unsigned char scoreFunction[0x8];           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140833090_scorer) == 0x30, "Struct_140833090_scorer layout");
}

namespace {
// Struct_1408385f0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408385f0_ref {
    unsigned char _pad_0[0x10];
    char* baseEffect;  // 10  src: GUESS (low) (field of Effect)
};
static_assert(sizeof(Struct_1408385f0_ref) == 0x18, "Struct_1408385f0_ref layout");
}

namespace {
// Struct_1408385f0_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408385f0_unkA0 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408385f0_unkA0) == 0x58, "Struct_1408385f0_unkA0 layout");
}

namespace {
// Struct_14084da40_sharedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14084da40_sharedRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (low)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14084da40_sharedRef) == 0x30, "Struct_14084da40_sharedRef layout");
}

// Opaque_1408385f0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408385f0_extra;

namespace {
// Struct_140832d20_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140832d20_g {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140832d20_g) == 0x30, "Struct_140832d20_g layout");
}

namespace {
// Struct_140832f60_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140832f60_refCounted {
    unsigned char _pad_0[0x20];
    Struct_140832f60_unk20* handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140832f60_refCounted) == 0x28, "Struct_140832f60_refCounted layout");
}

namespace {
// Struct_140832f60_scaleData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140832f60_scaleData {
    unsigned char _pad_0[0x8];
    float costMult;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140832f60_scaleData) == 0x10, "Struct_140832f60_scaleData layout");
}

namespace {
// Struct_140832ed0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140832ed0_result {
    unsigned char _pad_0[0x38];
    float baseValue;                        // 38  src: GUESS (low)
    float power;                        // 3C  src: GUESS (low) (field of CombatInventoryItemMagic)
    unsigned char _pad_40[0x8];
    void* bestEffect;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140832ed0_result) == 0x50, "Struct_140832ed0_result layout");
}

namespace {
// Struct_140833090_form: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140833090_form {
    unsigned char _pad_0[0x68];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x24];
    float unk90;  // 90
    unsigned char _pad_94[0x24];
    float unkB8;  // B8
    unsigned char _pad_BC[0x4];
};
static_assert(sizeof(Struct_140833090_form) == 0xC0, "Struct_140833090_form layout");
}
extern "C" char DAT_1419536e8[];
extern "C" unsigned char EffectItem_IsHostile(char* a);  // 1401489c0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void CombatMagicItemData_AddEffect(char* a, char* b, void* c, float d);  // 140833090
extern "C" unsigned int DAT_142076028[];
extern "C" char* DAT_143254a70;
extern "C" float DAT_141b5be28;
namespace {
struct HNode {
    unsigned long long key;
    void* value;
    HNode* next;
};

__forceinline HNode* hfind(char* gArg /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */) {
    Struct_140832a90_hfind_g* g = (Struct_140832a90_hfind_g*)gArg;
    unsigned o;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&o, key);
    HNode* base = (HNode*)g->unk30;  // src: GUESS (low)
    if (!base) return 0;
    HNode* n = base + ((size_t)(g->unk14 - 1) & (size_t)o);  // src: GUESS (low)
    if (!n->next) return 0;
    HNode* end = (HNode*)g->unk20;  // src: GUESS (low)
    while (n->key != key) {
        n = n->next;
        if (n == end) return 0;
    }
    return n;
}
}
extern "C" void* EffectItem_GetDuration(void*);  // 140148960
extern "C" float EffectItem_GetMagnitude(void*);  // 1401488a0
extern "C" float MagicItem_CalculateTotalGoldValue(void** self, void* p);  // 140151780
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int MagicUtilities_GetAssociatedResource(void* o, int flag);  // 1405d51c0
extern "C" bool MagicUtilities_UsesResourceWhileCasting(void* o, int flag);  // 1405d53a0
extern "C" char DAT_1420a2ae8[];
extern "C" float DAT_141b5be14;
extern "C" unsigned char CombatUtilities_IsActorUsingMelee(void* a1);  // 140868df0
extern "C" bool CombatUtilities_IsActorUsingSpells(void* a1);  // 140868ed0
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char vtbl_1417e32a0[];
namespace {
struct RefMember {
    char* p;
    ~RefMember() {
        char* handle = p;  // src: GUESS (low)
        if (handle) {
            // refcount lives 8 bytes into the held object
            char* base = handle + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct BaseFunctor {
    void* vptr;
    ~BaseFunctor() {
        vptr = vtbl_1417e32a0;
    }
};
}
namespace {
struct DerivedFunctor : BaseFunctor {
    char pad[0x18];
    RefMember m20;
    RefMember m28;
};
}

// sub_140832a90  name: CombatMagicItemData::CombatMagicItemData  // src: GUESS (confidence: medium) (initialises all fields and vtable, returns this)
CombatMagicItemData* CombatMagicItemData::Construct(MagicItem* apMagic /* name src: FO4_PDB */, CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140832a90);
    *(uint64_t*)&this->index = 0;  // clears index and pad0C together
    (*(void**)this) = CombatMagicItemData_vftable;
    this->magic = apMagic;
    *(void**)&this->combatController = apCombatController;
    this->attacker = nullptr;
    this->target = nullptr;
    this->bestEffect = nullptr;
    *(uint32_t*)&this->bestEffectScore = 0xBF800000u;  // float -1.0f
    this->bestEffectData = nullptr;
    *(uint32_t*)&this->totalScore = 0;
    // vfuncs at slots 0x55 and 0x57, beyond MagicItem_vtbl's declared range
    this->concentration = (unsigned)this->magic->GetCastingType() == 2;
    this->isSelfDelivery = (unsigned)this->magic->GetDelivery() == 0;
    return this;
}

// sub_140832d20  name: CombatMagicItemData::operator()  // src: LE_MAP (??RCombatMagicItemData@@UAE?AW4ForEachResult@BSContainer@@PAVEffectItem@@@Z, matched by vtable slot 0x1 of CombatMagicItemData)
// sub_140832d20: two keyed hash-table lookups (via sub_140ce25f0) dispatching sub_140833090 on hit; returns 1.
long long CombatMagicItemData::operator()(Effect* apEffect /* name src: FO4_PDB */) {
    Effect* ctx = apEffect;
    SKD_FN(140832d20);
    EffectSetting* cfg = ctx->baseEffect;  // src: GUESS (low)
    unsigned itemIdx = (cfg->data).archetype;  // src: GUESS (medium)
    bool hasSecond = ((g_EffectSetting_InitItemImpl_data[6 * itemIdx] >> 1) & 1) != 0;  // src: GUESS (medium)
    unsigned slotIdx = hasSecond ? (cfg->data).primaryAV : 0xFFFFFFFFu;  // src: GUESS (low)
    unsigned char flags = *(unsigned char*)&this->isSelfDelivery;  // src: GUESS (low)
    unsigned char subKey = EffectItem_IsHostile((char*)ctx);  // src: GUESS (low)
    unsigned long long key1 = (unsigned long long)flags  // src: GUESS (low)
                              | (unsigned long long)(unsigned)((((itemIdx << 8) | (unsigned char)slotIdx)) << 8) | (2ULL * subKey);
    Struct_140832d20_g* g = (Struct_140832d20_g*)CombatMagicEffectDataManager_pInstance;  // src: GUESS (low)
    HNode* hit1 = hfind((char*)g, key1);  // src: GUESS (low)
    if (hit1) ::CombatMagicItemData_AddEffect((char*)this, (char*)ctx, hit1->value, kFloat_1_copy10);
    if (!hasSecond) return 1;
    unsigned slot2 = ((unsigned*)cfg)[0x38];  // src: GUESS (low)
    if (slot2 == 0xFFFFFFFFu) return 1;
    unsigned itemIdx2 = (cfg->data).archetype;  // src: GUESS (low)
    unsigned char flags2 = *(unsigned char*)&this->isSelfDelivery;  // src: GUESS (low)
    unsigned char subKey2 = EffectItem_IsHostile((char*)ctx);  // src: GUESS (low)
    unsigned long long key2 = (unsigned long long)flags2  // src: GUESS (low)
                              | (unsigned long long)(unsigned)((((itemIdx2 << 8) | (unsigned char)slot2)) << 8) | (2ULL * subKey2);
    g = (Struct_140832d20_g*)CombatMagicEffectDataManager_pInstance;
    HNode* hit2 = hfind((char*)g, key2);  // src: GUESS (low)
    if (hit2) {
        float hitScale = (((unsigned*)cfg)[0x38] == 0xFFFFFFFFu) ? 0.0f : (cfg->data).secondAVWeight;  // src: GUESS (low)
        ::CombatMagicItemData_AddEffect((char*)this, (char*)ctx, hit2->value, hitScale);
    }
    return 1;
}

// sub_140832ed0  name: CombatMagicItemData::CreateMagicItem  // src: FO4_PDB (order: between 140832d20 and 140833340; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 143, here 128)
void* CombatMagicItemData::CreateMagicItem(unsigned int flags /* src: GUESS (low) */, TESForm* target /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140832ed0);
    Struct_140832ed0_result* result = (Struct_140832ed0_result*)(*(FunctionPointer<void*(unsigned, void*, float)>*)((Struct_140832ed0_bestEffectData*)this->bestEffectData)->createFunction)(flags, target, scale);  // src: GUESS (medium)
    float baseValue;  // src: GUESS (low)
    if (this->concentration)
        baseValue = 0.0f;
    else
        baseValue = (float)(int)(intptr_t)EffectItem_GetDuration(this->bestEffect);
    result->bestEffect = this->bestEffect;
    float factor = EffectItem_GetMagnitude(this->bestEffect);  // src: GUESS (low)
    result->baseValue = baseValue;
    result->power = factor * _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(baseValue), _mm_set_ss(kFloat_1_copy10)));
    return result;
}

// sub_140832f60  name: CombatMagicItemData::CalculateCost  // src: FO4_PDB (order: between 140832d20 and 140833340; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 244, here 256)
float CombatMagicItemData::CalculateCost() {
    SKD_FN(140832f60);
    int resourceId = MagicUtilities_GetAssociatedResource((void*)(long long)this->magic, 0);  // src: GUESS (medium)
    if (!(long long)this->bestEffect || resourceId == -1)
        return 0.0f;
    Struct_140832b20* item = (Struct_140832b20*)(long long)this->combatController;  // src: GUESS (medium)
    Struct_140832f60_refCounted* refCounted = 0;  // src: GUESS (low)
    int useHandle;  // src: GUESS (medium)
    long long resourceObj;  // src: GUESS (medium)
    if (item->cacheCount) {
        resourceObj = (long long)item->unkD0;
        useHandle = 0;
    } else {
        useHandle = item->unk28;
        resourceObj = 0;
    }
    unsigned handleBits = useHandle;  // src: GUESS (low)
    s64 valueCopy = resourceObj;  // src: GUESS (low)
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {v10 +0x0, v11 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v10[0x8 + 0x10];
    using slf_v10_t0 = long long;
    slf_v10_t0& handleOut = *reinterpret_cast<slf_v10_t0*>(slf_v10 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t0) <= 0x8, "splitlocal_fix: v10 overruns its retail slot");
    using slf_v10_t1 = volatile long long;
    slf_v10_t1& handleSlot = *reinterpret_cast<slf_v10_t1*>(slf_v10 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v10_t1) <= 0x8, "splitlocal_fix: v11 overruns its retail slot");
    handleOut = 0;
    if (useHandle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleBits, (char**)&handleOut);
        refCounted = (Struct_140832f60_refCounted*)handleOut;
        resourceObj = handleOut;
        handleSlot = handleOut;
    } else {
        handleSlot = resourceObj;
    }
    float baseValue = MagicItem_CalculateTotalGoldValue((void**)(long long)this->magic, (void*)resourceObj);  // src: GUESS (medium)
    float finalValue = baseValue;  // src: GUESS (medium)
    if (MagicUtilities_UsesResourceWhileCasting((void*)(long long)this->magic, 0)) {
        Struct_140832f60_scaleData* scaleData = (Struct_140832f60_scaleData*)((CombatMagicItemData*)this->bestEffectData)->magic;  // src: GUESS (low)
        finalValue = baseValue * scaleData->costMult;
    }
    if (refCounted) {
        // Release the held reference; the object is freed when the count reaches zero.
        long newRefCount = _InterlockedExchangeAdd((volatile long*)&((Struct_140832b20_unkD0*)refCounted)->unk28[0], -1) - 1;  // src: GUESS (medium)
        if ((newRefCount & 0x3FF) == 0)
            ((NiRefObject*)&refCounted->handleRefObject)->DeleteThis();
    }
    return finalValue;  // src: GUESS (low)
}

// sub_140833090  name: CombatMagicItemData::AddEffect  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; CombatMagicItemData::AddEffect: computes an effect's rating with the given factor and keeps the best one; operator() calls it for the effects of a magic item)
// Weighted accumulate: scores a sub-object via a3 callbacks, updates a1 running sum and best-candidate slot.
// body: MUDCRAB (unmapped/support/CombatMagicItemData_833090.cpp)
void CombatMagicItemData::AddEffect(char* target /* src: GUESS (medium) */, char* scorer /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140833090);
    Struct_140833090_scorer* effectScorer = (Struct_140833090_scorer*)scorer;
    float scorerFactor = (*(FunctionPointer<float(void*)>*)((char*)&effectScorer->factorFunction[0]))(this);  // src: GUESS (medium)
    float scaled = scorerFactor * scale;  // src: GUESS (medium)
    float base;  // src: GUESS (medium)
    if (this->concentration) {
        base = *(float*)fCombatMagicConcentrationScoreDuration;
    } else {
        const float seconds = (float)((int (*)(void*))EffectItem_GetDuration)(target);
        base = seconds > 1.0f ? seconds : 1.0f;
    }
    EffectSetting* form = ((Effect*)target)->baseEffect;  // src: GUESS (medium)
    // Skip the time bonus when flags 0x600 are set on the form.
    if (!((form->data).flags & 0x600) && (form->data).taperDuration > 0.0f) {
        base += (form->data).taperDuration * (form->data).taperWeight * 0.5f;
    }
    float weighted = (*(FunctionPointer<float(void*, void*, void*, float)>*)((char*)&effectScorer->scoreFunction[0]))(this, target, scorer, base * scaled) * effectScorer->scoreMult;  // src: GUESS (medium)
    const bool better = weighted > this->bestEffectScore;
    this->totalScore += weighted;
    // Only a strictly better candidate replaces the best slot, and only if the scorer has a handler.
    if (better && effectScorer->handler) {
        this->bestEffectScore = weighted;
        *(char**)&this->bestEffect = target;
        this->bestEffectData = scorer;
    }
}

// sub_1408385f0  name: GetEffectScoreStandard  // src: FO4_PDB (GetEffectScoreStandard, Diaphora partial match (Local affinity, ratio 0.820), agrees with candidate rank 1)
// sub_1408385f0: guarded virtual call scaled by float arg; returns arg when checks fail
float CombatMagicItemData::GetScaledValue(char* ref /* src: GUESS (low) */, Opaque_1408385f0_extra* extra /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(1408385f0);
    if (EffectItem_IsHostile(ref)) {
        // unk28 holds a target object; its +0xA0 subobject gets a virtual call
        Struct_1408385f0* target = this->target;  // src: GUESS (medium)
        if (target != 0 && ((Struct_1408385f0_unk10*)(((Struct_1408385f0_ref*)ref)->baseEffect))->resistActorValue != -1) {
            float scaled = ((MagicTarget*)&target->unkA0)->CheckResistance(this->magic, (Effect*)ref, nullptr);  // src: GUESS (medium)
            return scaled * scale;
        }
    }
    return scale;  // src: GUESS (low)
}

// sub_140838670  name: GetEffectScoreDamageStaminaMagicka  // src: FO4_PDB (order: between 1408385f0 and 140838770; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 168, here 203)
// sub_140838670: scales a float by a virtual query on the actor, then gates it on record type (0x19/0x1A) and a 0.2 threshold.
float CombatMagicItemData::CalcScaledMagnitude(char* ref /* src: GUESS (low) */, Struct_140838670* record /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140838670);
    float result = scale;  // src: GUESS (medium) default result is the unscaled input
    if (EffectItem_IsHostile(ref)) {
        Struct_1408385f0* manager = this->target;  // src: GUESS (medium) manager pointer held by owner
        if (manager) {
            if (((Struct_1408385f0_unk10*)(((Struct_1408385f0_ref*)ref)->baseEffect))->resistActorValue != -1) {
                float scaled = ((MagicTarget*)&manager->unkA0)->CheckResistance(this->magic, (Effect*)ref, nullptr);  // src: GUESS (medium) virtual query on manager
                scaled = scaled * scale;
                result = scaled;
            }
        }
    }
    if (result <= 0.0f)
        return result;
    Actor* manager2 = (Actor*)this->target;  // src: GUESS (medium) same manager, re-read for the gate
    if (!manager2 || manager2->GetActorValuePercentage(record->actorValue) <= 0.2f)
        return 0.0f;
    unsigned char gate;  // src: GUESS (medium) per-type gate result
    if (record->actorValue == 0x19) {
        gate = CombatUtilities_IsActorUsingSpells(this->target);
    } else {
        if (record->actorValue != 0x1A)
            return result;
        gate = CombatUtilities_IsActorUsingMelee(this->target);
    }
    if (!gate)
        return 0.0f;
    return result;
}

// sub_14084da40  name: CombatMagicItemData::`scalar deleting destructor'  // src: LE_MAP (??_GCombatMagicItemData@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatMagicItemData)
CombatMagicItemData* CombatMagicItemData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14084da40);
    Struct_14084da40_sharedRef* sharedRef = (Struct_14084da40_sharedRef*)this->target;  // src: GUESS (medium)
    if (sharedRef) {
        volatile long* refCount = (volatile long*)&sharedRef->refCount;  // src: GUESS (medium)
        // Drop one reference; release the held object when the count reaches zero.
        if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(&sharedRef->handleRefObject))->DeleteThis();
    }
    sharedRef = (Struct_14084da40_sharedRef*)this->attacker;
    if (sharedRef) {
        volatile long* refCount = (volatile long*)&sharedRef->refCount;  // src: GUESS (medium)
        if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)(&sharedRef->handleRefObject))->DeleteThis();
    }
    // Reset the object's vtable to the base class table.
    *(void**)this = MagicItemTraversalFunctor_vftable;
    // Bit 0 requests freeing the 0x50-byte allocation.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_14082b7c0  name: CombatMagicItemData::~CombatMagicItemData  // src: FO4_PDB (??1CombatMagicItemData@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 7.0)
void CombatMagicItemData::Destruct() {
    SKD_FN(14082b7c0);
    MagicItemTraversalFunctor* self_14082b7c0 = (MagicItemTraversalFunctor*)this;
    DerivedFunctor* self = (DerivedFunctor*)self_14082b7c0;
    self->DerivedFunctor::~DerivedFunctor();
}
