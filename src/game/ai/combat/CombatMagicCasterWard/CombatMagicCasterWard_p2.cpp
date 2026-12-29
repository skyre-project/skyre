// CombatMagicCasterWard: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterWard.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCasterWard.cpp.
#include "types/CombatMagicCasterWard.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"

namespace {
// Struct_relref_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relref_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
struct Actor;
struct MagicItem;
struct TESObjectREFR;
namespace {
// Struct_1408341b0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408341b0_state {
    unsigned char _pad_0[0x5];
    unsigned char unk05;  // 05
};
static_assert(sizeof(Struct_1408341b0_state) == 0x6, "Struct_1408341b0_state layout");
}
// Opaque_1408341b0_lateRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408341b0_lateRef;
extern "C" float Actor_GetActorValuePercentage(Actor* p, unsigned int n);  // 140679a00
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, Actor* b, void* c);  // 140833780
extern "C" bool CombatUtilities_IsInAttackRange(Actor* a, TESObjectREFR* b, float f);  // 14086b3d0
extern "C" bool CombatState_CheckTargetEngaged(void* a);  // 140856750
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float DAT_1420a2cb0;
extern "C" float DAT_1420a2a28;
extern "C" float DAT_1420a2a40;
extern "C" float DAT_1420a2ce0;
extern "C" float DAT_14191c7b8;
namespace {
__forceinline void relref(char* o) {
    long r = _InterlockedExchangeAdd((volatile long*)&((Struct_relref_a0_2*)o)->unk28[0], -1) - 1;
    if ((r & 0x3ff) == 0)
        ((NiRefObject*)&((Struct_relref_a0_2*)o)->unk20[0])->DeleteThis();
}
struct Rel {
    char** slot;
    ~Rel() {
        if (*slot) relref(*slot);
    }
};
}

// sub_1408341b0  name: CombatMagicCasterWard::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterWard@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1408341b0: resolves a target ref-counted object from a1/a2 and returns a selection byte (refcount-managed).
// static
unsigned char CombatMagicCasterWard::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(1408341b0);
    unsigned char result = 0;  // src: GUESS (medium) (returned selection byte)
    Opaque_1408341b0_lateRef* lateRef = 0;  // src: GUESS (low) (ref-counted, released at exit)
    char* resolvedA = 0;  // src: GUESS (low) (out of first handle resolve)
    Rel g16 = {&resolvedA};
    // splitlocal_fix: retail stack record rsp+0x48..0x58 {handleId +0x0, handlePtr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v20[0x8 + 0x10];
    using slf_v20_t0 = unsigned;
    slf_v20_t0& handleId = *reinterpret_cast<slf_v20_t0*>(slf_v20 + 0x8 + 0x0);  // src: GUESS (low) (handle id input to BSPointerHandle::get)
    static_assert(sizeof(slf_v20_t0) <= 0x8, "splitlocal_fix: v20 overruns its retail slot");
    using slf_v20_t1 = char*;
    slf_v20_t1& handlePtr = *reinterpret_cast<slf_v20_t1*>(slf_v20 + 0x8 + 0x8);  // src: GUESS (low) (handle pointer input to BSPointerHandle::get)
    static_assert(sizeof(slf_v20_t1) <= 0x8, "splitlocal_fix: v21 overruns its retail slot");
    char* targetObj;  // src: GUESS (medium) (object the threshold test runs on)
    unsigned handleIdA;  // src: GUESS (low) (handle id picked from caster)
    if (apCombatController->cacheCount) {
        targetObj = (char*)apCombatController->cachedAttacker;
        handleIdA = 0;
    } else {
        handleIdA = apCombatController->attackerHandle;
        targetObj = 0;
    }
    handleId = handleIdA;
    handlePtr = targetObj;
    if (handleIdA) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleId, &resolvedA);
        targetObj = resolvedA;
    }
    float thresholdA = fCombatMagicWardMagickaEquipLimit;  // src: GUESS (low) (compare threshold)
    if (Actor_GetActorValuePercentage((Actor*)targetObj, 0x19) > thresholdA) {
        MagicItem* targetChild = apMagicItem->GetMagic();  // src: GUESS (low) (object returned by target vtable slot 0xB0)
        if (!CombatMagicCaster_CheckAlreadyCast_338f0((Actor*)targetObj, targetChild) && CombatMagicCaster_CheckTargetValid_33780(apCombatController, (Actor*)targetObj, apMagicItem)) {
            Actor* weaponObj;  // src: GUESS (low) (second object picked from caster) [retyped weaponObj -> Actor: GUESS (confidence: medium), read off the code]
            unsigned handleIdB;  // src: GUESS (low) (handle id picked from caster)
            if (apCombatController->cacheCount) {
                weaponObj = apCombatController->cachedTarget;
                handleIdB = 0;
            } else {
                handleIdB = apCombatController->targetHandle;
                weaponObj = 0;
            }
            unsigned handleIdC = handleIdB;  // src: GUESS (low) (handle id for second resolve)
            Actor* handlePtrC = weaponObj;  // src: GUESS (low) (handle pointer for second resolve)
            Actor* resolvedB = 0;  // src: GUESS (low) (out of second handle resolve)
            if (handleIdB) {
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleIdC, &resolvedB);
                lateRef = (Opaque_1408341b0_lateRef*)resolvedB;
                weaponObj = resolvedB;
            }
            if (CombatUtilities_IsInAttackRange(weaponObj, (TESObjectREFR*)targetObj, fCombatMagicWardAttackRangeDistance)) {
                float x = apMagicItem->tacticalDuration;  // src: GUESS (medium) (float compared against two thresholds)
                if (x > fCombatMagicDefaultLongDuration) {
                    result = ((Struct_1408341b0_state*)apCombatController->state)->unk05;
                } else if (x > fCombatMagicDefaultShortDuration) {
                    result = CombatState_CheckTargetEngaged(apCombatController->state);
                } else {
                    result = weaponObj->IsPointInViewCone((float*)&((TESObjectREFR*)targetObj)->data.location.x, kFloat_2p094395);
                }
            }
            if (lateRef) {
                relref((char*)lateRef);
            }
        }
    }
    return result;
}
