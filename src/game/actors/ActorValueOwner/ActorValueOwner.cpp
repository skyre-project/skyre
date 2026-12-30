// ActorValueOwner: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorValueOwner.h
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

namespace {
// Struct_14041ff60_rangedData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041ff60_rangedData {
    unsigned char _pad_0[0x4];
    float critDivisor;  // 04  src: GUESS (low)
};
}

namespace {
// Struct_140447180_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140447180_idx {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_14041e9b0_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041e9b0_other {
    unsigned char _pad_0[0x11C];
    float unk11C;  // 11C
};
static_assert(sizeof(Struct_14041e9b0_other) == 0x120, "Struct_14041e9b0_other layout");
}

namespace {
struct Struct_14041f5e0_inner;
}

namespace {
// Struct_14041f5e0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041f5e0_handle {
    Struct_14041f5e0_inner* attackData;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041f5e0_handle) == 0x8, "Struct_14041f5e0_handle layout");
}

namespace {
// Struct_14041f5e0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041f5e0_inner {
    unsigned char _pad_0[0x34];
    float factor;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_14041f5e0_inner) == 0x38, "Struct_14041f5e0_inner layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14185e6d0[];
extern "C" float DAT_1420a13a8;
extern "C" float CombatFormulas_CalcWeaponDamage_1e9b0(void* a, TESObjectWEAP* b, int c, float d, float e, unsigned char f);  // 14041e9b0
extern "C" float GamePlayFormulas_CalculateItemHealthDamageBonus(float a1);  // 140421a40
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1431a5720[];
extern "C" char DAT_1420a6fc8[];
extern "C" char DAT_141b5bf14[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5bdd0[];
extern "C" char DAT_1420a7028[];
extern "C" char DAT_1420a7010[];
extern "C" char DAT_1420a6ff8[];
extern "C" char DAT_1420a6fe0[];
extern "C" char DAT_143275608[];
#define F(x) (*(float*)(x))
static inline float vfloat8(char* obj, int idx) {
    return ((ActorValueOwner*)obj)->GetActorValue(idx);  // class: GUESS (confidence: medium) (read, not recorded)
}
extern "C" TESObjectWEAP* DAT_1431df2c0;
extern "C" float DAT_1420a7bf8;
extern "C" float DAT_1420a7c10;
extern "C" float DAT_1420a7c40;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" float DAT_1420a7dc0, DAT_1420a7dd8, DAT_1420a7d90, DAT_1420a7da8;
extern "C" char* Actor_GetCurrentAttackData(char* a);  // 1406ca270
extern "C" void* DAT_1431df300;
extern "C" float DAT_1420a7ec8;
extern "C" float DAT_1420a6110;
extern "C" float DAT_1420a60f8;
extern "C" float DAT_1420a7e98;
extern "C" float DAT_1420a7eb0;
extern "C" float DAT_14207b160;
extern "C" float DAT_1420a7838;
extern "C" float DAT_1420aad18, DAT_1420ab810, DAT_1420aad30, DAT_1420aace8, DAT_1420ab7f8, DAT_1420aad00;
extern "C" float crt_powf(float, float);  // 1415a98ca
extern "C" char* DAT_14219dec8;
namespace {
// Struct_14041ecd0_ownerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041ecd0_ownerObj {
    unsigned char _pad_0[0x4];
    float scale;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned char factor;  // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14041ecd0_ownerObj) == 0x20, "Struct_14041ecd0_ownerObj layout");
}
namespace {
// Struct_14041ecd0_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14041ecd0_info {
    unsigned char _pad_0[0x168];
    void* referenceObject;                       // 168  src: GUESS (low)
    float magnitude;                       // 170  src: GUESS (low)
    unsigned char _pad_174[0xC];
    float multiplier;  // 180  src: GUESS (low)
    unsigned char _pad_184[0x19];
    signed char skillIndex;                 // 19D  src: GUESS (low)
    unsigned char flags;               // 19E  src: GUESS (medium)
    unsigned char _pad_19F[0x1];
};
static_assert(sizeof(Struct_14041ecd0_info) == 0x1A0, "Struct_14041ecd0_info layout");
}
extern "C" void RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420ea160[];
extern "C" char DAT_1420de278[];
extern "C" unsigned char DAT_14207b170;

// sub_1403cbb40  name: ActorValueOwner::~ActorValueOwner  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// ActorValueOwner scalar deleting dtor: set vptr; if (flags & 1) free(this, 8); return this.
ActorValueOwner* ActorValueOwner::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1403cbb40);
    *((void**)this) = ActorValueOwner_vftable;
    // bit 0 of flags requests freeing the object (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14041ec50  name: CombatFormulas::CalcWeaponDamagePerSecond  // src: LE_MAP (?CalcWeaponDamagePerSecond@CombatFormulas@@SAMPAVActorValueOwner@@PBVTESObjectWEAP@@PBVTESAmmo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 9.0)
// sub_14041ec50 -- weighted float: sub_14041e9b0(...) scaled by owner+0x170 and one of two globals chosen by owner type byte (+0x19d) bits.
float ActorValueOwner::CalcWeaponDamagePerSecond(TESObjectWEAP* owner__p /* src: GUESS (medium) */, TESAmmo* ammoRecord /* src: GUESS (low) */) {
    TESObjectWEAP* owner = owner__p;
    SKD_FN(14041ec50);
    if (!owner) owner = pUnarmed;  // null owner falls back to a global default
    float weight = ((float (*)(void*, void*, void*, float, float, char))::CombatFormulas_CalcWeaponDamage_1e9b0)(this, owner, ammoRecord, 1.0f, 1.0f, 0);  // src: GUESS (low)
    // owner type byte 7 or 9 selects the second global; any other type selects the first
    if ((((unsigned)owner->weaponData.animationType - 7u) & 0xfd) != 0) return owner->weaponData.speed * fCombatDPSMeleeSpeedMult * weight;
    return owner->weaponData.speed * fCombatDPSBowSpeedMult * weight;
}

// sub_14041ef20  name: CombatFormulas::CalcWeaponAnimationSpeed  // src: LE_MAP (?CalcWeaponAnimationSpeed@CombatFormulas@@SAMPBVActorValueOwner@@PBVTESObjectWEAP@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14041ef20 -- query a float attribute from `self` via virtual slot 1 (index 0x55, or 0x84 when `alt`), fall back to 1.0
// when it is non-positive/negligible, scale by a global for certain mode bytes at st+0x19d, then by st+0x170.
float ActorValueOwner::GetAttackScaleFactor(TESObjectWEAP* weapon /* src: GUESS (medium) */, char useAltAttr /* src: GUESS (low) */) {
    SKD_FN(14041ef20);
    if (weapon != 0) {
        unsigned attrIndex = 0x55;  // src: GUESS (medium) -- slot argument for the attribute query
        if (useAltAttr != 0) attrIndex = 0x84;
        float attrValue = this->GetActorValue(attrIndex);  // src: GUESS (medium)
        // Non-positive or negligible values fall back to a neutral scale.
        if (!(attrValue > 0.001f)) attrValue = 1.0f;
        char modeByte = weapon->weaponData.animationType;  // src: GUESS (low)
        if (((unsigned char)(modeByte - 5) < 3 || modeByte == 9) && (unsigned)((int)modeByte + 1) < 8) attrValue = attrValue * fWeaponTwoHandedAnimationSpeedMult;
        return attrValue * weapon->weaponData.speed;
    }
    return 1.0f;
}

// sub_14041f5e0  name: CombatFormulas::CalcAttackStagger  // src: LE_MAP (?CalcAttackStagger@CombatFormulas@@SAMPAVActorValueOwner@@0PAVTESObjectWEAP@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 12.8)
// Computes a float scalar from two actor/object pointers and a float input (AV/speed-style blend).
float ActorValueOwner::ComputeAnimationSpeedMultiplier(char* actorB /* src: GUESS (low) */, TESObjectWEAP* actorC /* src: GUESS (low) */, float input /* src: GUESS (low) */) {
    SKD_FN(14041f5e0);
    float scale = input;  // src: GUESS (medium) copy of the input, may be overridden below
    float speed;  // src: GUESS (medium) value read via vtable slot 0x24 of actorB
    if (actorB)
        speed = ((ActorValueOwner*)actorB)->GetActorValue(0x24);
    else
        speed = 0.0f;
    float result = 1.0f;  // src: GUESS (medium) final blended value
    if (input == 0.0f && (actorC || this)) {
        char* base = this ? (char*)this - 0xB8 : 0;  // src: GUESS (medium) back-offset to owning object
        float factor = 1.0f;  // src: GUESS (medium) factor read from a resolved sub-object
        if (base) {
            Struct_14041f5e0_handle* handle = (Struct_14041f5e0_handle*)Actor_GetCurrentAttackData(base);  // src: GUESS (low) resolved handle
            Struct_14041f5e0_inner* inner = handle->attackData;  // src: GUESS (low) inner pointer of handle
            if (inner)
                factor = inner->factor;
            else
                factor = 0.0f;
        }
        float mult = actorC ? actorC->weaponData.staggerValue : 1.0f;  // src: GUESS (low) multiplier from actorC
        scale = mult * factor;
    }
    char* playerRef = actorB ? actorB - 0xB8 : 0;  // src: GUESS (medium) back-offset to owning ref
    if (playerRef && playerRef == (char*)TESObjectREFR_pPlayerRefr)
        speed = speed * fStaggerPlayerMassMult;
    float denom = fStaggerMassMult * speed + fStaggerMassBase;  // src: GUESS (medium) linear denominator
    if (fabsf(denom) > 0.0001f)
        result = 1.0f / denom;
    result = result * scale;
    float diff = (speed - fStaggerMassOffsetBase) * fStaggerMassOffsetMult;  // src: GUESS (medium) offset speed
    float clamped = diff > 0.0f ? diff : 0.0f;  // src: GUESS (medium) clamped at zero
    if (actorC && this) {
        unsigned char flags = actorC->weaponData.animationType;  // src: GUESS (low) state byte
        if (((unsigned char)(flags - 7) & 0xFD) == 0)
            result = result + this->GetActorValue(0x57);
    }
    return result - clamped;
}

// sub_14041ff60  name: CombatFormulas::GetCriticalChance  // src: LE_MAP (?GetCriticalChance@CombatFormulas@@SAMPAVActorValueOwner@@PAVTESObjectWEAP@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 15.7, gap 13.7)
// sub_14041ff60 -- scale factor: f = (base * (1 or (p3+1)*K)) / div, where div is the record's
// +0x168 scale (default 1.0 when zero), base is vtbl[1](p1,0x21) (float) and, when the record
// flag bit 0x2 at +0x19e is set, the result is multiplied by +0x1a0 if non-negative.
float ActorValueOwner::CalculateScaledMagnitude(TESObjectWEAP* record /* src: GUESS (medium) */, int level /* src: GUESS (low) */) {
    SKD_FN(14041ff60);
    char flag = (record == nullptr) ? (char)-1 : record->weaponData.animationType;  // src: GUESS (medium)
    float scale = 1.0f;  // src: GUESS (medium)
    if (record != nullptr && (record->weaponData.flags & 2) != 0) {
        // Record scale at +0x168 overrides the default; zero falls back to 1.0.
        scale = g_TESFile_LoadDNAMData_float;
        if (record->weaponData.rangedData != nullptr) scale = ((Struct_14041ff60_rangedData*)record->weaponData.rangedData)->critDivisor;
        if (scale == 0.0f) scale = 1.0f;
    }
    float baseValue = (this == nullptr) ? 0.0f : (float)this->GetActorValue(0x21);  // src: GUESS (medium)
    float factor = (record == nullptr || flag == 0) ? 1.0f : ((float)level + 1.0f) * fWeaponConditionCriticalChanceMult;  // src: GUESS (medium)
    float result = (factor * baseValue) / scale;  // src: GUESS (medium)
    if (record != nullptr && 0.0f <= record->criticalData.prcntMult)
        return result * record->criticalData.prcntMult;
    return result;
}

// sub_140420250  name: CombatFormulas::CalcTargetedLimbDamage  // src: LE_MAP (?CalcTargetedLimbDamage@CombatFormulas@@SAMPAVActorValueOwner@@PAVBGSBodyPart@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 13.6)
// sub_140420250 -- percentage helper: f = (float)p->+0x7e * 0.01; d = obj->vtbl[3](obj, 0x18);
// if d > 0: f <= 0 ? 0 : (x / (d * f)) * 100; otherwise x. Null obj or p: 0.
float ActorValueOwner::CalcTargetedLimbDamage(Struct_140420250* rec /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    SKD_FN(140420250);
    if (this == nullptr || rec == nullptr)
        return 0.0f;
    float percent = (float)rec->unk7E * 0.01f;  // src: GUESS (medium)
    float divisor = this->GetBaseActorValue(0x18);  // src: GUESS (medium)
    if (0.0f < divisor) {
        if (percent <= 0.0f)
            return 0.0f;
        value = (value / (divisor * percent)) * 100.0f;
    }
    return value;  // src: GUESS (low)
}

// sub_140447180  name: ActorValueOwner::GetClampedActorValue  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140447180 -- clamped value getter: v = this->vfunc[1](idx); flags = table[idx]->+0x60: bit4 -> clamp v to [0,100];
// else bit3 -> clamp to [bit2 ? 1 : 0, 10]; returns v.
float ActorValueOwner::GetClampedActorValue(int idx) {
    SKD_FN(140447180);
    float value = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)this)->GetActorValue)(this, idx);  // src: GUESS (medium)
    unsigned flags = ((Struct_140447180_idx*)(F_(char*, g_ActorValueList_ctor_pTable, 8 + (long long)idx * 8)))->flags;  // src: GUESS (medium)
    // bit4 selects the percent range; otherwise bit3 selects the 0..10 range
    if ((flags >> 4) & 1) {
        if (100.0f <= value) value = 100.0f;
        if (value <= 0.0f) value = 0.0f;
        return value;  // src: GUESS (low)
    }
    if ((flags >> 3) & 1) {
        float minValue = ((flags >> 2) & 1) ? 1.0f : 0.0f;  // src: GUESS (medium)
        if (10.0f <= value) value = 10.0f;
        if (value <= minValue) value = minValue;
    }
    return value;  // src: GUESS (low)
}

// sub_14041ecd0  name: ActorValueOwner::GetValue  // src: GUESS (confidence: low) (reads float fields from valueInfo struct, RTTI-casts self, scales by owner byte at +0x18)
// sub_14041ecd0: actor value float getter (fast/slow path with RTTI dynamic cast, scaled by byte at +0x168 or DAT_14207b170)
float ActorValueOwner::GetValue(void* valueInfo__p) {
    SKD_FN(14041ecd0);
    Struct_14041ecd0_info* valueInfo /* src: GUESS (low) */ = (Struct_14041ecd0_info*)valueInfo__p;
    Struct_14041ecd0_info* info = valueInfo;  // src: GUESS (low) - the struct the getter reads from
    float result;
    if ((unsigned)((int)info->skillIndex + 1) > 7) {
        RTDynamicCast_a97da(this, 0, ActorValueOwner_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);
        float scale = 0.0f;  // src: GUESS (low) - multiplier from the cast object or default
        if ((info->flags & 2) != 0) {
            Struct_14041ecd0_ownerObj* scaleObj = (Struct_14041ecd0_ownerObj*)info->referenceObject;  // src: GUESS (low)
            if (scaleObj)
                scale = scaleObj->scale;
            else
                scale = g_TESFile_LoadDNAMData_float;
        }
        result = (scale * info->magnitude) * info->multiplier;
    } else {
        result = info->magnitude;
    }
    Struct_14041ecd0_ownerObj* ownerObj = (Struct_14041ecd0_ownerObj*)info->referenceObject;  // src: GUESS (low) - object whose byte at +0x18 gives the multiplier
    unsigned char factor;  // src: GUESS (low)
    if (ownerObj)
        factor = ownerObj->factor;
    else
        factor = g_BGSProjectile_GetPreCloneCount_flag;
    return (float)factor * result;
}

// sub_1403cd850  name: ActorValueOwner::SetActorValue  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of ActorValueOwner; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void ActorValueOwner::SetActorValue_1403cd850() {
    SKD_FN(1403cd850);
    void*** a = (void***)this;
    ((void (*)(void*))((const ActorValueOwner_vtbl*)(*a))->SetBaseActorValue)(a);  // class: GUESS (confidence: medium) (read, not recorded)
}
