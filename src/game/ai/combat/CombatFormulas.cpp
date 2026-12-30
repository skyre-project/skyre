// CombatFormulas: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatFormulas.h
#include "types/CombatFormulas.h"
#include "types/ActorValueOwner.h"
#include "types/TESObjectWEAP.h"
#include <math.h>
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
#include "types/TESAttackDamageForm.h"
#include "types/Struct_140420250.h"
#include "types/TESClass.h"
#include "types/TESActorBase.h"
#include "types/PlayerCharacter.h"
#include "types/TESAmmo.h"
#include "polymorphic_object.h"
#include "types/BGSEquipType.h"
#include "types/BGSPreloadable.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSQueuedResourceCollection.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/_nested.h"
#include "types/Struct_140289810.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/MemoryManager.h"
#include "types/TESModel.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/TESFile.h"
#include <string.h>
#include "types/QueuedFile.h"
#include <stddef.h>
#include "skd_ints.h"
#include "types/Struct_14028be50.h"
#include "types/Struct_140261400.h"
#include "types/BGSImpactDataSet.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/TESObjectARMO.h"
#include "types/Actor.h"
#include "types/BGSAttackData.h"
#include "ni_math.h"

namespace {
// Struct_14041e9b0_VATS_pInstance: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14041e9b0_VATS_pInstance {
    unsigned char _pad_0[0x20];
    int mode;  // 20  src: GUESS (low) (field of VATS)
};
}
extern "C" float CombatFormulas_CalcWeaponDamage_1e9b0(void* a, TESObjectWEAP* b, int c, float d, float e, unsigned char f);  // 14041e9b0
namespace {
// Struct_14041e9b0_other: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041e9b0_other {
    unsigned char _pad_0[0x11C];
    float damage;  // 11C  src: GUESS (medium)
};
}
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
#pragma pack(push, 1)
#pragma pack(pop)
struct TESObjectWEAP;
extern "C" float DAT_1420a7928;
extern "C" float DAT_1420a78e0;
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" float DAT_1420a7dc0, DAT_1420a7dd8, DAT_1420a7d90, DAT_1420a7da8;
// Opaque_14041e7f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041e7f0_unused;
extern "C" char DAT_1420a43a0[];
extern "C" char DAT_1420a4370[];
extern "C" void* DAT_1431df300;
extern "C" float DAT_1420a5ed0;
extern "C" float DAT_1420a5eb8;
extern "C" float DAT_1420a5ea0;
extern "C" float DAT_1420a5e88;
extern "C" float DAT_1420a5f30;
extern "C" float DAT_1420a5f18;
extern "C" float DAT_1420a5f00;
extern "C" float DAT_1420a5ee8;
struct Actor;
namespace {
// Struct_14041f230_attackerSub_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14041f230_attackerSub::unk00; class not known)
struct Struct_14041f230_attackerSub_unk00 {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_14041f230_attackerSub_unk00) == 0x38, "Struct_14041f230_attackerSub_unk00 layout");
}
namespace {
// Struct_14041f230_attackerSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14041f230_attackerSub {
    Struct_14041f230_attackerSub_unk00* attackData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14041f230_attackerSub) == 0x8, "Struct_14041f230_attackerSub layout");
}
extern "C" char Actor_IsRunning(Actor* self);  // 1406742a0
extern "C" char* Actor_GetCurrentAttackData(Actor* a);  // 1406ca270
extern "C" char DAT_1420a6098[];
extern "C" char DAT_1420a60b0[];
extern "C" char DAT_1420a60f8[];
extern "C" char DAT_1420a6110[];
extern "C" char DAT_1420a6128[];
extern "C" char DAT_1420a6140[];
extern "C" char DAT_1420a6158[];
extern "C" char DAT_1420a6170[];
extern "C" char DAT_1420a6188[];
extern "C" char DAT_1420a61a0[];
extern "C" char DAT_1420a7cd0[];
extern "C" float DAT_1420a7d90;
extern "C" float DAT_1420a7e20;
extern "C" float DAT_1420a7e38;
extern "C" float DAT_1420a7e50;
extern "C" float DAT_1420a7e68;
extern "C" float DAT_1420a7e80;
extern "C" float DAT_1420a7ef8, DAT_1420a7ee0, DAT_1420a7f10, DAT_1420a7be0, DAT_1420a7bc8;
extern "C" TESObjectWEAP* DAT_1431df2c0;
extern "C" TESObjectWEAP* Actor_GetCurrentWeapon(Actor*, unsigned long long);  // 1406ca140
extern "C" void BGSEntryPoint_HandleEntryPoint(int, void*, void*, void*);  // 14038cff0
// Opaque_14041f890_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14041f890_rngState;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0
extern "C" float DAT_1420a7940;
extern "C" float DAT_1420a7958;
extern "C" float DAT_1420a7250;
extern "C" float DAT_1420a7238;
extern "C" float DAT_1420a7220;
extern "C" float DAT_1420a7208;
extern "C" float DAT_1420a7268;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5bffc;
// sub_14041f9e0: computes a scaled float value from an integer parameter and global float settings.
struct Opaque_14041f9e0_a1;
extern "C" float DAT_1420a7280;
extern "C" float DAT_1420a7298;
extern "C" float DAT_1420a72b0;
extern "C" float DAT_1420a72c8;
// sub_14041faf0 -- (float drawTime, float speed): t = drawTime - S(73c8); t <= 0 -> S(7428) (minimum); speed <= 0 counts as
// 1; full = (S(7410) - S(73c8)) / speed; t >= full -> 1.0, else t / full * (1 - S(7428)) + S(7428). Leaf.
namespace {
// Struct_14041faf0_DAT_1420a73c8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14041faf0_DAT_1420a73c8 {
    unsigned char _pad_0[0x8];
    float floatSetting;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14041faf0_DAT_1420a73c8) == 0xC, "Struct_14041faf0_DAT_1420a73c8 layout");
}
extern "C" char DAT_1420a73c8[];
extern "C" char DAT_1420a7410[];
extern "C" char DAT_1420a7428[];
extern "C" float DAT_1420a7430;
extern "C" float DAT_1420a7448;
extern "C" float DAT_1420a7508;
extern "C" float DAT_1420a7520;
extern "C" float DAT_1420a7538;
extern "C" float DAT_1420a7550;
extern "C" float DAT_1420a7568;
extern "C" float DAT_1420a7580;
extern "C" float DAT_1420a7598;
extern "C" float DAT_1420a75b0;
// Opaque_140420060_rng: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140420060_rng;
extern "C" int DAT_1420a7988;
extern "C" int DAT_1420a7970;
// Opaque_140420770_rngState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140420770_rngState;
extern "C" float DAT_1420a6e78;
extern "C" float DAT_1420a6e30;
extern "C" float DAT_1420a6e60;
extern "C" float DAT_1420a6e48;
extern "C" float DAT_1417f7cf0;
extern "C" char DAT_1420a7ce0[];
extern "C" char DAT_1420a7cf8[];
extern "C" char DAT_1420a7d10[];
extern "C" char DAT_1420a7d28[];
extern "C" float DAT_1420a73e8;
extern "C" float DAT_1420a7400;
extern "C" float DAT_1420a7460;

// sub_14041e980  name: CombatFormulas::CalcWeaponDamage  // src: FO4_PDB (order: between 14041e7f0 and 14041f4d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 26, here 35)
// static
float CombatFormulas::CalcWeaponDamage(ActorValueOwner* self, TESObjectWEAP* b, float x2, float x3, unsigned char f) {
    SKD_FN(14041e980);
    return ::CombatFormulas_CalcWeaponDamage_1e9b0(self, b, 0, x2, x3, f);
}

// sub_14041e9b0  name: CombatFormulas::CalcWeaponDamage  // src: FO4_PDB (?CalcWeaponDamage@CombatFormulas@@SAMPEBVTESForm@@PEBUInstanceData@TESObjectWEAP@@PEBVTESAmmo@@MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
float CombatFormulas::CalcWeaponDamage(ActorValueOwner* self, TESObjectWEAP* stats /* src: GUESS (medium) */, char* other /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float mult /* src: GUESS (low) */, bool useDefault /* src: GUESS (low) */) {
    SKD_FN(14041e9b0);
    unsigned index = stats ? stats->weaponData.skill : 0xffffffffu;  // src: GUESS (low)
    if (!other && useDefault && self && self->GetIsPlayerOwner()) {
        PlayerCharacter* game = g_pPlayer;  // src: GUESS (medium)
        other = (char*)game->GetCurrentAmmo();
    }
    float termA = 0.0f;  // src: GUESS (low)
    float baseValue;  // src: GUESS (low)
    if (stats) {
        TESAttackDamageForm* subObj = &static_cast<TESAttackDamageForm&>(*stats);  // src: GUESS (low)
        baseValue = (float)(unsigned short)(unsigned short)subObj->GetAttackDamage();
    } else {
        baseValue = 0.0f;
    }
    float sum = other ? ((Struct_14041e9b0_other*)other)->damage : 0.0f;  // src: GUESS (low)
    float termB = 0.0f;  // src: GUESS (low)
    sum = (sum + baseValue) * F(fDamageWeaponMult);
    bool skipToEnd = false;  // src: GUESS (low)
    if (stats) {
        switch (*(signed char*)&stats->weaponData.animationType) {
        case -1:
        case 0:
            if (self) termA = vfloat8((char*)self, 0x23);
            termB = GamePlayFormulas_CalculateItemHealthDamageBonus(scale);
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            termB = GamePlayFormulas_CalculateItemHealthDamageBonus(scale);
            if (!self) {
                skipToEnd = true;
                break;
            }
            termA = vfloat8((char*)self, 0x22);
            break;
        case 7:
        case 9:
            termB = GamePlayFormulas_CalculateItemHealthDamageBonus(scale);
            break;
        default:
            break;
        }
    } else {
        if (!self)
            skipToEnd = true;
        else if (!other)
            termA = vfloat8((char*)self, 0x23);
    }
    unsigned avIdx;  // src: GUESS (low)
    float ratio;  // src: GUESS (low)
    if (skipToEnd || !self || (avIdx = index - 6) > 0x11) {
        ratio = F(kFloat_100);
        avIdx = index - 6;
    } else {
        ratio = self->GetClampedActorValue(index);
    }
    float defaultScale = F(kFloat_1_copy10);  // src: GUESS (low)
    float lerped;  // src: GUESS (low)
    if (self && avIdx <= 0x11) {
        if (self->GetIsPlayerOwner())
            lerped = (F(fDamagePCSkillMax) - F(fDamagePCSkillMin)) * ratio * F(kFloat_0p01_copy3) + F(fDamagePCSkillMin);
        else
            lerped = (F(fDamageSkillMax) - F(fDamageSkillMin)) * ratio * F(kFloat_0p01_copy3) + F(fDamageSkillMin);
    } else {
        lerped = defaultScale;
    }
    float scaled = lerped * mult;  // src: GUESS (low)
    if (stats && (stats->weaponData.flags & 2) && (unsigned)((int)*(signed char*)&stats->weaponData.animationType + 1) <= 7 &&
        ((Struct_14041e9b0_VATS_pInstance*)(*(char**)VATS_pInstance))->mode == 0)
        defaultScale = F(appTimer_2);
    return (((sum + termB) * scaled) + termA) * defaultScale;
}

// sub_14041efc0  name: CombatFormulas::CalcDamageToWeapon  // src: LE_MAP (?CalcDamageToWeapon@CombatFormulas@@SAMPAVTESObjectWEAP@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 7.3)
// static
float CombatFormulas::CalcDamageToWeapon(TESObjectWEAP* self) {
    SKD_FN(14041efc0);
    float scale = (*(float*)&kFloat_1_copy10);  // src: GUESS (medium) default scale global
    // weaponData starts at 0x168; the flag and type bytes sit at 0x198 and 0x19d inside it
    if ((unsigned char)((unsigned char*)&self->weaponData)[0x30] >> 7) {
        // high bit set: explicit override float at +0x184
        scale = *(float*)&((unsigned char*)&self->weaponData)[0x1C];
    } else {
        int typeClass = (signed char)((unsigned char*)&self->weaponData)[0x35];  // src: GUESS (medium) signed type-byte class
        if ((unsigned)(typeClass + 1) <= 7)
            scale = fDamageToWeaponMeleeMult;
        else if (((typeClass - 7) & 0xfd) == 0)
            scale = fDamageToWeaponGunMult;
    }
    TESAttackDamageForm* subObject = &static_cast<TESAttackDamageForm&>(*self);  // src: GUESS (medium) sub-object at +0xc0
    unsigned short value = subObject->GetAttackDamage();  // src: GUESS (low) virtual u16 getter
    return (float)value * scale;
}

// sub_14041f060  name: CombatFormulas::CalcHandToHandDamage  // src: LE_MAP (?CalcHandToHandDamage@CombatFormulas@@SAXPAVActorValueOwner@@AAM@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 4.3)
// static
void CombatFormulas::CalcHandToHandDamage(ActorValueOwner* self, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(14041f060);
    if (self != 0) {
        // 0x23 is the actor value id passed to the getter; vtable slot 1 is the value query
        *outValue = ((float (*)(void*, int))(*(const ActorValueOwner_vtbl**)self)->GetActorValue)(self, 0x23);
        return;
    }
    *outValue = 0.0f;
}

// sub_14041f450  name: CombatFormulas::CalcArmorSkillFactor  // src: FO4_PDB (order: between 14041f410 and 14041f4d0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 119, here 119)
// static
float CombatFormulas::CalcArmorSkillFactor(ActorValueOwner* self, float percent /* src: GUESS (medium) */) {
    SKD_FN(14041f450);
    // vfunc slot 8 (offset 0x40) picks which limit pair applies
    if (self != 0 && ((bool (*)(void*))(*(const ActorValueOwner_vtbl**)self)->GetIsPlayerOwner)(self)) {
        return (fArmorRatingPCMax - fArmorRatingPCBase) * (percent * 0.01f) + fArmorRatingPCBase;
    }
    return (fArmorRatingMax - fArmorRatingBase) * (percent * 0.01f) + fArmorRatingBase;
}

// sub_14041e7f0  name: CombatFormulas::ChooseMeleeWeapon  // src: FO4_PDB (CombatFormulas::ChooseMeleeWeapon, exact hash of the masked bytes, unique on both sides)
// sub_14041e7f0: scale value by one of two float constants, chosen by the useFirst flag (passed in r8b).
// static
float CombatFormulas::ChooseMeleeWeapon(float value /* src: GUESS (medium) */, void* unused__p, char useFirst /* src: GUESS (medium) */) {
    SKD_FN(14041e7f0);
    Opaque_14041e7f0_unused* unused /* src: GUESS (high) */ = (Opaque_14041e7f0_unused*)unused__p;
    if (useFirst)
        return *(float*)fAIMeleeHandMult * value;
    return *(float*)fAIMeleeWeaponMult * value;
}

// sub_14041e900  name: CombatFormulas::GetDamageSkillMultiplier  // src: FO4_PDB (order: between 14041e7f0 and 14041e980; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 119, here 119)
// sub_14041e900: vfunc(+0x40) gate selects one of two globals pairs; returns lerp of a2*0.01 between them.
// static
float CombatFormulas::GetDamageSkillMultiplier(void* self /* src: GUESS (medium) */, float fraction /* src: GUESS (medium) */) {
    SKD_FN(14041e900);
    if (self && ((ActorValueOwner*)self)->GetIsPlayerOwner()) {
        float lo = *(float*)fDamagePCSkillMin;  // src: GUESS (medium) low end of the first pair
        return (*(float*)fDamagePCSkillMax - lo) * (fraction * *(float*)kFloat_0p01_copy3) + lo;
    }
    float lo = *(float*)fDamageSkillMin;  // src: GUESS (medium) low end of the second pair
    return (*(float*)fDamageSkillMax - lo) * (fraction * *(float*)kFloat_0p01_copy3) + lo;
}

namespace {
// interpolates a bash multiplier between two bounds by the owner's block skill (actor value 9)
float BashScale_14041f0a0(ActorValueOwner* owner, float low, float high) {
    return owner->GetActorValue(9) * (high - low) * (*(float*)&kFloat_0p01_copy3) + low;
}
}

// sub_14041f0a0  name: CombatFormulas::CalcBashDamage  // src: FO4_PDB (?CalcBashDamage@CombatFormulas@@SAMPEAVActorValueOwner@@AEBVBGSObjectInstance@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14041f0a0: computes a float scale from a1's vtable value and a per-object factor, stores product to *a2.
// static
// body: MUDCRAB (unmapped/support/ActorValueOwner_41f0a0.cpp)
void CombatFormulas::CalcBashDamage(ActorValueOwner* hitRef /* src: GUESS (low) */, float* outScale /* src: GUESS (medium) */) {
    SKD_FN(14041f0a0);
    Actor* actor = (Actor*)(hitRef ? (char*)hitRef - 0xB8 : (char*)0);  // src: GUESS (low)
    TESObjectARMO* equippedShield = actor->GetEquippedShieldObject();  // src: GUESS (medium) (callee is GetEquippedShieldObject)
    float scale;  // src: GUESS (low)
    float base;  // src: GUESS (low)
    if (equippedShield) {
        if (((char*)actor) == (char*)TESObjectREFR_pPlayerRefr)
            scale = BashScale_14041f0a0(hitRef, fShieldBashPCMin, fShieldBashPCMax);
        else
            scale = BashScale_14041f0a0(hitRef, fShieldBashMin, fShieldBashMax);
        base = (float)*(unsigned short*)&equippedShield->armorRating * (*(float*)&kFloat_0p01_copy3);
    } else {
        TESObjectWEAP* currentWeapon = actor->GetCurrentWeapon(0);  // src: GUESS (medium) (callee is Actor::GetCurrentWeapon)
        if (((char*)actor) == (char*)TESObjectREFR_pPlayerRefr)
            scale = BashScale_14041f0a0(hitRef, fWeaponBashPCMin, fWeaponBashPCMax);
        else
            scale = BashScale_14041f0a0(hitRef, fWeaponBashMin, fWeaponBashMax);
        if (currentWeapon)
            base = static_cast<TESAttackDamageForm&>(*currentWeapon).GetAttackDamage();
        else
            base = *(float*)&kFloat_1_copy10;
    }
    *outScale = base * scale;
}

// sub_14041f230  name: CombatFormulas::CalcBashStagger  // src: LE_MAP (?CalcBashStagger@CombatFormulas@@SAMPAVActorValueOwner@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 16.1, gap 5.2)
// Computes a clamped float scale factor from two objects' vtable queries and their flags (sub_14041f230).
// static
float CombatFormulas::CalcBashStagger(ActorValueOwner* attacker /* src: GUESS (medium) */, ActorValueOwner* target /* src: GUESS (low) */) {
    SKD_FN(14041f230);
    Actor* targetBase = (Actor*)(target ? (char*)target - 0xB8 : 0);  // src: GUESS (low)
    float scale = *(float*)kFloat_1_copy10;  // src: GUESS (low)
    float weaponScale = scale;  // src: GUESS (medium)
    int flagsMasked = targetBase->actorState2.weaponState & 0xC00;  // src: GUESS (low)
    bool isRunning = Actor_IsRunning(targetBase);  // src: GUESS (high)
    bool isBlocking = targetBase->IsBlocking();  // src: GUESS (high)
    Actor* attackerBase = (Actor*)(attacker ? (char*)attacker - 0xB8 : 0);  // src: GUESS (low)
    if (attackerBase->GetEquippedShieldObject()) {
        weaponScale = *(float*)fStaggerShieldMult;
    } else {
        TESObjectWEAP* weapon = attackerBase->GetCurrentWeapon(0);  // src: GUESS (medium)
        if (weapon) {
            unsigned char weaponType = weapon->weaponData.animationType;  // src: GUESS (low)
            if ((unsigned char)(weaponType - 5) <= 2u || weaponType == 9)
                weaponScale = *(float*)fStagger2WeapMult;
            else
                weaponScale = *(float*)fStagger1WeapMult;
        }
    }
    Struct_14041f230_attackerSub* attackerSub = (Struct_14041f230_attackerSub*)Actor_GetCurrentAttackData(attackerBase);  // src: GUESS (low)
    float subMultiplier;  // src: GUESS (low)
    if (attackerSub->attackData)
        subMultiplier = attackerSub->attackData->unk34;
    else
        subMultiplier = 0.0f;
    float baseA = *(float*)fStaggerAttackBase;  // src: GUESS (low)
    float mulA = *(float*)fStaggerAttackMult;  // src: GUESS (low)
    float attackerQuery = attacker->GetActorValue(9);  // src: GUESS (low)
    float attackerFactor = attackerQuery * mulA + baseA;  // src: GUESS (low)
    float mulB = *(float*)fStaggerMassMult;  // src: GUESS (low)
    float baseB = *(float*)fStaggerMassBase;  // src: GUESS (low)
    float targetQuery = target->GetActorValue(0x24);  // src: GUESS (low)
    float targetFactor = targetQuery * mulB + baseB;  // src: GUESS (low)
    if (flagsMasked)
        scale = *(float*)fStaggerRecoilingMult;
    if (isRunning)
        scale = scale * *(float*)fStaggerRunningMult;
    if (isBlocking)
        scale = scale * *(float*)fStaggerBlockingMult;
    float force = attackerFactor / targetFactor;  // src: GUESS (low)
    force = force * scale;
    force = force * weaponScale;
    force = force * subMultiplier;
    __m128 clamped = _mm_max_ss(_mm_set_ss(force), _mm_set_ss(*(float*)fStaggerMin));  // src: GUESS (medium)
    return _mm_cvtss_f32(clamped);
}

// sub_14041f4d0  name: CombatFormulas::CalcBlock  // src: LE_MAP (?CalcBlock@CombatFormulas@@SAMMMM_N00@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_14041f4d0: computes scaled formula value from game setting floats and boolean flags
// static
float CombatFormulas::CalcBlock(float baseAmount /* src: GUESS (medium) */, float blockSkill /* src: GUESS (medium) */, float perkBonus /* src: GUESS (medium) */, bool hasShield /* src: GUESS (low) */, bool isWeaponBlock /* src: GUESS (low) */, bool isPowerAttack /* src: GUESS (medium) */) {
    SKD_FN(14041f4d0);
    float v = ((fArmorRatingMax - fArmorRatingBase) * blockSkill) * 0.01f + fArmorRatingBase;
    float res;
    if (!isWeaponBlock && !hasShield) {
        res = (((v + perkBonus) * baseAmount) * fShieldScalingFactor) * 0.01f + fShieldBaseFactor;
    } else {
        res = ((v * baseAmount) * fBlockWeaponScaling) * 0.01f + fBlockWeaponBase;
    }
    if (isPowerAttack) {
        res *= fBlockPowerAttackMult;
    }
    return res;
}

// sub_14041f760  name: CombatFormulas::CalcAttackActionPointsDrain  // src: FO4_PDB (?CalcAttackActionPointsDrain@CombatFormulas@@SAMPEAVActorValueOwner@@PEAVBGSAttackData@@AEBV?$BGSObjectInstanceT@VTESObjectWEAP@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.5, gap 10.3)
// sub_14041f760 -- compute a scaled float for a record `rec` (flags at +0x28: bit1 = fixed mode, bit2 = scaled): in fixed
// mode returns a global constant (chosen by bit2) times rec+0x48; in scaled mode derives a value from the object at
// (self-0xb8) via sub_1406ca140/sub_14038cff0 and multiplies by rec+0x48.
// static
float CombatFormulas::CalcAttackActionPointsDrain(char* self, BGSAttackData* rec /* src: GUESS (high) */) {
    SKD_FN(14041f760);
    float out = 0.0f;  // src: GUESS (medium) -- result accumulator
    char* obj = self - 0xb8;  // src: GUESS (medium) -- owner object at self-0xb8
    if (self == 0) obj = 0;
    unsigned scaled = rec->data.flags >> 2;  // src: GUESS (high) -- flags bit2 = scaled mode
    float weightFactor;  // src: GUESS (medium) -- weight-based factor
    if (((rec->data.flags >> 1) & 1) == 0) {
        weightFactor = 0.0f;
        if ((scaled & 1) != 0) {
            TESObjectWEAP* weapon = Actor_GetCurrentWeapon((Actor*)obj, 0);  // src: GUESS (medium) -- weapon from owner
            if (weapon == 0)
                weightFactor = 1.0f;
            else
                weightFactor = weapon->weight;  // src: GUESS (low)
            TESObjectWEAP* target = pUnarmed;  // src: GUESS (low) -- default target
            if (weapon != 0) target = weapon;
            out = (weightFactor * fStaminaAttackWeaponMult + fStaminaAttackWeaponBase) * fPowerAttackStaminaPenalty;
            BGSEntryPoint_HandleEntryPoint(0x1b, obj, target, &out);
            return out * rec->data.staminaMult;
        }
    } else {
        weightFactor = fStaminaPowerBashBase;
        if ((scaled & 1) == 0) return fStaminaBashBase * rec->data.staminaMult;
    }
    return weightFactor * rec->data.staminaMult;
}

// sub_14041f890  name: CombatFormulas::CheckKnockdown  // src: LE_MAP (?CheckKnockdown@CombatFormulas@@SA_NPAVActorValueOwner@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14041f890: virtual-threshold probability roll (returns true when rng%1000 < clamp(...)*1000).
// static
bool CombatFormulas::CheckKnockdown(char* self /* src: GUESS (high) */, int count /* src: GUESS (medium) */) {
    SKD_FN(14041f890);
    float maxValue = (*(float (**)(void*, int))(*(char**)self + 0x8))(self, 0x18);  // src: GUESS (medium) virtual getter with arg 0x18
    // early-outs: no positive maximum, or count already reaches the maximum
    if (maxValue <= 0.0f)
        return false;
    float amount = count;  // src: GUESS (medium) count converted to float
    if ((maxValue - amount) <= 0.0f)
        return false;
    // fast true when ratio against the second virtual value exceeds the high threshold
    if (((amount / (*(float (**)(void*, int))(*(char**)self + 0x18))(self, 0x18)) * (*(float*)&kFloat_100)) > fKnockdownBaseHealthThreshold)
        return true;
    // ratio against max below the low threshold means no roll
    if (((amount / maxValue) * (*(float*)&kFloat_100)) <= fKnockdownCurrentHealthThreshold)
        return false;
    float scaled = ((amount * fKnockdownDamageMult) + fKnockdownDamageBase) / ((fKnockdownAgilMult * kFloat_50) + fKnockdownAgilBase);  // src: GUESS (low)
    float clamped = (scaled < fKnockdownChance) ? scaled : fKnockdownChance;  // src: GUESS (medium) clamped to upper bound
    Opaque_14041f890_rngState* rngState = (Opaque_14041f890_rngState*)GetSharedRandomGenerator();  // src: GUESS (medium) RNG source getter
    unsigned roll = BSRandom_UnsignedInt(rngState, 0xFFFFFFFFu);  // src: GUESS (medium) random draw
    return (int)(roll % 1000u) < (int)(clamped * kFloat_1000);
}

// sub_14041f9e0  name: CombatFormulas::GetKnockbackSpeed  // src: FO4_PDB (?GetKnockbackSpeed@CombatFormulas@@SAMPEAVActorValueOwner@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 9.6)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14041f9e0: computes a scaled float value from an integer parameter and global float settings.
// static
float CombatFormulas::GetKnockbackSpeed(void* a1__p, int damage /* src: GUESS (low) */) {
    SKD_FN(14041f9e0);
    Opaque_14041f9e0_a1* owner = (Opaque_14041f9e0_a1*)a1__p;
    (void)owner;
    return (fKnockbackAgilMult * 50.0f + fKnockbackAgilBase) * ((float)damage * fKnockbackDamageMult + fKnockbackDamageBase);
}

// sub_14041faf0  name: CombatFormulas::CalcArrowPower  // src: FO4_PDB (?CalcArrowPower@CombatFormulas@@SAMMM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 4.7)
// sub_14041faf0 -- (float drawTime, float speed): t = drawTime - S(73c8); t <= 0 -> S(7428) (minimum); speed <= 0 counts as
// 1; full = (S(7410) - S(73c8)) / speed; t >= full -> 1.0, else t / full * (1 - S(7428)) + S(7428). Leaf.
// static
float CombatFormulas::CalcArrowPower(float drawTime /* src: GUESS (medium) */, float speed /* src: GUESS (medium) */) {
    SKD_FN(14041faf0);
    float start = ((Struct_14041faf0_DAT_1420a73c8*)Setting_fArrowBowMinTime)->floatSetting;  // src: GUESS (medium)
    float t = drawTime - start;  // src: GUESS (medium)
    if (!(t > 0.0f))
        return ((Struct_14041faf0_DAT_1420a73c8*)Setting_fArrowMinPower)->floatSetting;  // below start: minimum power
    if (!(speed > 0.0f))
        speed = 1.0f;
    float full = (((Struct_14041faf0_DAT_1420a73c8*)Setting_fBowDrawTime)->floatSetting - start) / speed;  // src: GUESS (medium)
    if (t >= full)
        return 1.0f;
    return t / full * (1.0f - ((Struct_14041faf0_DAT_1420a73c8*)Setting_fArrowMinPower)->floatSetting) + ((Struct_14041faf0_DAT_1420a73c8*)Setting_fArrowMinPower)->floatSetting;
}

// sub_14041fb60  name: CombatFormulas::GetArrowPowerSpeedMult  // src: FO4_PDB (CombatFormulas::GetArrowPowerSpeedMult, exact hash of the masked bytes, unique on both sides)
// Remaps float from [DAT_1420a7430, 1.0] to [DAT_1420a7448, 1.0]
// static
float CombatFormulas::GetArrowPowerSpeedMult(float power /* src: GUESS (medium) */) {
    SKD_FN(14041fb60);
    return ((power - fArrowMinPower) / (1.0f - fArrowMinPower)) * (1.0f - fArrowMinVelocity) + fArrowMinVelocity;
}

// sub_14041fc60  name: CombatFormulas::GetDeathForce  // src: FO4_PDB (?GetDeathForce@CombatFormulas@@SAMM_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.4, 2.8 above the next one)
// sub_14041fc60: clamps and linearly interpolates |a1| between two sets of INI float bounds selected by a2.
// static
float CombatFormulas::GetDeathForce(float value /* src: GUESS (medium) */, bool useSecondRange /* src: GUESS (medium) */) {
    SKD_FN(14041fc60);
    float inMin;  // src: GUESS (medium)
    float inMax;  // src: GUESS (medium)
    float outMin;  // src: GUESS (medium)
    float outMax;  // src: GUESS (medium)

    if (useSecondRange) {
        inMin = fDeathForceRangedDamageMin;
        inMax = fDeathForceRangedDamageMax;
        outMin = fDeathForceRangedForceMin;
        outMax = fDeathForceRangedForceMax;
    } else {
        inMin = fDeathForceDamageMin;
        inMax = fDeathForceDamageMax;
        outMin = fDeathForceForceMin;
        outMax = fDeathForceForceMax;
    }

    // Normalise |value| into the input range, then clamp it to [0, 1].
    float normalized = (fabsf(value) - inMin) / (inMax - inMin);  // src: GUESS (medium)
    float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_max_ss(_mm_set_ss(normalized), _mm_setzero_ps()), _mm_set_ss(1.0f)));
    return clamped * (outMax - outMin) + outMin;
}

// sub_140420060  name: CombatFormulas::CheckDismemberOrExplode  // src: LE_MAP (?CheckDismemberOrExplode@CombatFormulas@@SAXPAVActorValueOwner@@PAVTESObjectWEAP@@HHH_NAA_N3@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140420060: reroll-style percent check; clears/sets two result flags, then adjusts them from a2+0x18c.
// static
long long CombatFormulas::CheckDismemberOrExplode(void* unusedCtx /* src: GUESS (low) */, TESObjectWEAP* owner /* src: GUESS (low) */, int baseChance /* src: GUESS (medium) */, int bonus /* src: GUESS (medium) */, int modifier /* src: GUESS (medium) */, char useDirectThreshold /* src: GUESS (medium) */, char* outSuccess /* src: GUESS (high) */, bool* outFail /* src: GUESS (high) */) {
    SKD_FN(140420060);  // src: GUESS (confidence: low) (read off the code: outFail -> bool*)
    unsigned threshold;  // src: GUESS (medium)
    *outSuccess = 0;
    *outFail = 0;
    Opaque_140420060_rng* rng = (Opaque_140420060_rng*)GetSharedRandomGenerator();  // src: GUESS (medium)
    int roll = BSRandom_UnsignedInt(rng, 0xFFFFFFFFu) % 100u;  // src: GUESS (medium)
    if (useDirectThreshold) {
        threshold = baseChance + modifier;
    } else {
        float scale = (float)baseChance * 0.01f;  // src: GUESS (medium)
        threshold = (unsigned)(int)((float)(iCombatExplodePartChance + modifier) * scale);
    }
    if (roll >= (int)threshold) {
        if (roll < bonus + iCombatDismemberPartChance)
            *outSuccess = 1;
    } else {
        *outFail = 1;
    }
    if (owner && (*outFail || *outSuccess)) {
        // owner field at +0x18c selects an override mode (not named in TESObjectWEAP.h)
        switch (owner->weaponData.hitBehavior) {
        case 1:
            *outFail = 0;
            *outSuccess = 1;
            break;
        case 2:
            *outFail = 1;
            *outSuccess = 0;
            break;
        case 3:
            *outFail = 0;
            *outSuccess = 0;
            break;
        }
    }
    return threshold;
}

// sub_1404201d0  name: CombatFormulas::CalcExplosionPower  // src: FO4_PDB (?CalcExplosionPower@CombatFormulas@@SAMMMM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 12.3, 2.1 above the next one)
// Scales a value down with the square root of the distance left to the limit; 0 beyond it.
// static
float CombatFormulas::CalcExplosionPower(float value /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */, float distance /* src: GUESS (medium) */) {
    SKD_FN(1404201d0);
    const float part = distance / limit;
    if (part <= 1.0f && 1.0f - part >= 0.0f)
        return ni_math::Sqrt(1.0f - part) * value;
    return 0.0f;
}

// sub_140420770  name: CombatFormulas::GetScreenSplatterCount  // src: LE_MAP (?GetScreenSplatterCount@CombatFormulas@@SAHM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140420770 -- biased random integer: a*x+b + (rand01 * (hi - lo)) + lo + c, clamped at 0.
// static
// body: MUDCRAB (unmapped/support/FreeFunction_420770.cpp)
int CombatFormulas::GetScreenSplatterCount(float input /* src: GUESS (low) */) {
    SKD_FN(140420770);
    const float offset = fBloodSplatterCountBase;  // src: GUESS (low) (added term "c" in the comment)
    const float scaledInput = fBloodSplatterCountDamageMult * input + fBloodSplatterCountDamageBase;  // src: GUESS (medium) (a*x+b term)
    const float halfRange = fBloodSplatterCountRandomMargin;  // src: GUESS (medium) (symmetric range, lo = -hi)
    const float negHalfRange = -halfRange;  // src: GUESS (medium) (lower bound of the range)
    Opaque_140420770_rngState* rngState = (Opaque_140420770_rngState*)GetSharedRandomGenerator();  // src: GUESS (low) (RNG source handle)
    const float fraction = (float)BSRandom_UnsignedInt(rngState, 0xffffffffu) * kFloat_2p328306em10;  // src: GUESS (medium) (raw random draw, scaled to [0, 1))
    const float variation = fraction * (halfRange - negHalfRange) + negHalfRange;
    const int result = (int)(variation + (scaledInput + offset));  // src: GUESS (medium) (biased random value)
    return result < 0 ? 0 : result;
}

// sub_14041f410  name: CombatFormulas::CalcBashSkillUse  // src: FO4_PDB (order: between 14041e7f0 and 14041f4d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 47)
// sub_14041f410: x * mult + base with one of two game setting pairs (values at setting +8)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
// static
float CombatFormulas::CalcBashSkillUse(float x, bool first) {
    SKD_FN(14041f410);
    return x * *(float*)((first ? Setting_fShieldBashSkillUseMult : Setting_fWeaponBashSkillUseMult) + 8) + *(float*)((first ? Setting_fShieldBashSkillUseBase : Setting_fWeaponBashSkillUseBase) + 8);
}

// sub_14041fba0  name: CombatFormulas::GetArrowWeaponSpeedMult  // src: LE_MAP (?GetArrowWeaponSpeedMult@CombatFormulas@@SAMM@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 6.6 above the next one)
// sub_14041fba0 -- remap x: clamp to [lo, hi] globals and return (lo - x') * k + 1.0 with k = (1 - c)/(hi - lo) computed once (thread-safe static).
// static
float CombatFormulas::GetArrowWeaponSpeedMult(float x /* src: GUESS (medium) */) {
    SKD_FN(14041fba0);
    static float k = (1.0f - fArrowMinBowVelocity) / (fArrowBowFastMult - fArrowBowSlowMult);  // src: GUESS (low)
    float hi = fArrowBowFastMult;  // src: GUESS (medium)
    float r = (hi < x) ? hi : x;  // src: GUESS (medium)
    float lo = fArrowBowSlowMult;  // src: GUESS (medium)
    if (r <= lo) r = lo;
    return (lo - r) * k + 1.0f;
}
