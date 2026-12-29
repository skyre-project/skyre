// CombatMagicCasterCloak: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterCloak.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCasterCloak.cpp.
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/CombatInventoryItemMagic.h"
#include "types/NiRefObject.h"
#include "types/CombatMagicCasterCloak.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct Actor;
struct CombatController;
struct CombatMagicCaster;

namespace {
// Struct_1408364d0_inventory: the part of an object this function uses; src: SHAPE (a view, used as CombatInventory by the code it comes from or goes to, field names from there)
struct Struct_1408364d0_inventory {
    unsigned char _pad_0[0x1B0];
    float effectiveDistanceMin;  // 1B0
};
static_assert(sizeof(Struct_1408364d0_inventory) == 0x1B4, "Struct_1408364d0_inventory layout");
}
extern "C" float DAT_1420a87b0;
extern "C" float DAT_1420a2e48;
extern "C" float DAT_1420a2a88;
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* self, const CombatController* ctx);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(CombatMagicCaster* self, const CombatController* ctx);  // 140833bb0
extern "C" float EffectItem_GetMagnitude(void* p);  // 1401488a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float CombatUtilities_CalculateDesiredAttackRange(Actor* a, Actor* b);  // 14086b5d0
namespace {
__forceinline void ReleaseHandleRef(char* p) {
    if (p) {
        char* r = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(r + 8), -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)r)->DeleteThis();
    }
}
}
struct CombatInventoryItemMagicT;
struct MagicItem;
extern "C" bool CombatController_IsFleeing(char* a);  // 140561300
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
namespace {
struct HandleRef {
    unsigned h;
    char* p;
};
struct Ref {
    char* p;
    char* copy;
    Ref() : p(0), copy(0) {}
    ~Ref() {
        if (p) {
            char* q = p + 0x20;
            long n = _InterlockedExchangeAdd((volatile long*)(q + 8), -1);
            if (((n - 1) & 0x3ff) == 0)
                ((NiRefObject*)q)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1408366c0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408366c0_p2 {
    unsigned char _pad_0[0x1B0];
    float unk1B0;  // 1B0
    unsigned char _pad_1B4[0x4];
};
static_assert(sizeof(Struct_1408366c0_p2) == 0x1B8, "Struct_1408366c0_p2 layout");
}
extern "C" float DAT_1420a2e60;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_1432546fc;
extern "C" unsigned DAT_1432546f8;
extern "C" unsigned DAT_14369a278;

// sub_1408364d0  name: CombatMagicCasterCloak::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_1408364d0 -- CombatMagicCasterCloak vtable slot 6 (should cast?): base checks sub_1408339f0 / sub_140833bb0
// (rdx = the combat context passed through); range = sub_1401488a0(spell data) * DAT_1420a87b0 + DAT_1420a2e48; true
// at once when the context's +0x10 -> +0x1b0 value is not >= range (NaN counts as "not >="); false when the caster
// state +0x38 is below DAT_1420a2a88 (or NaN); otherwise resolve the two combatants (raw pointers +0xd0/+0xd8 when
// +0xc8 is set, else handle lookups of +0x28/+0x2c via sub_1402676c0, released at the end) and return
// range > sub_14086b5d0(second, first). Written by cellfix4 from the retail asm (was a trap stub).
bool CombatMagicCasterCloak::CheckStartCast(CombatController* ctx) {
    SKD_FN(1408364d0);
    if (!CombatMagicCaster_CheckStartCast_339f0(this, ctx))
        return false;
    if (CombatMagicCaster_CheckAlreadyCast_33bb0(this, ctx))
        return false;
    float k = fBSUnitsPerFoot;
    float range = EffectItem_GetMagnitude(this->inventoryItem->effect) * k + fCombatMagicCloakDistanceMin;
    float have = ((Struct_1408364d0_inventory*)ctx->inventory)->effectiveDistanceMin;
    if (!(have >= range))
        return true;
    float st = this->inventoryItem->tacticalDuration;
    if (!(st >= fCombatMagicTacticalDuration))
        return false;
    Actor* first;
    Actor* firstRef = nullptr;  // [rsp+0x28]: released at the end
    if (ctx->cacheCount) {
        first = ctx->cachedAttacker;
    } else {
        unsigned h = ctx->attackerHandle;
        first = nullptr;
        if (h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &firstRef);
            first = firstRef;
        }
    }
    Actor* second;
    Actor* secondRef = nullptr;  // [rsp+0x38]
    if (ctx->cacheCount) {
        second = ctx->cachedTarget;
    } else {
        unsigned h = ctx->targetHandle;
        second = nullptr;
        if (h) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h, &secondRef);
            second = secondRef;
        }
    }
    float d = CombatUtilities_CalculateDesiredAttackRange(second, first);
    bool r = range > d;
    ReleaseHandleRef((char*)secondRef);
    ReleaseHandleRef((char*)firstRef);
    return r;
}

// sub_1408362c0  name: CombatMagicCasterCloak::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterCloak@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1408362c0: visibility/distance check of a1 (actor-like) against target a2; returns bool.
// static
bool CombatMagicCasterCloak::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(1408362c0);
    bool result = false;  // src: GUESS (high)
    if (CombatController_IsFleeing((char*)apCombatController))
        return result;
    HandleRef handle1;  // src: GUESS (low)
    Actor* ref1Ptr = 0;  // src: GUESS (medium) [retyped ref1Ptr -> Actor: GUESS (confidence: medium), read off the code]
    if (apCombatController->cacheCount) {
        ref1Ptr = (Actor*)*(char**)&apCombatController->cachedAttacker;
        handle1.h = 0;
    } else {
        handle1.h = apCombatController->attackerHandle;
    }
    handle1.p = (char*)ref1Ptr;
    Ref ref1;  // src: GUESS (medium)
    if (handle1.h) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle1, &ref1.p);  // BSPointerHandle::get (src: GUESS (low))
        ref1Ptr = (Actor*)ref1.p;
    }
    ref1.copy = (char*)ref1Ptr;
    if (CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        MagicItem* targetPoint = apMagicItem->GetMagic();  // src: GUESS (low)
        if (!CombatMagicCaster_CheckAlreadyCast_338f0(ref1Ptr, targetPoint)) {
            float maxDist = EffectItem_GetMagnitude(apMagicItem->effect) * fBSUnitsPerFoot + fCombatMagicCloakDistanceMin;  // src: GUESS (medium)
            if (*(float*)((char*)apCombatController->inventory + 0x1b0) >= maxDist) {
                if (apMagicItem->tacticalDuration >= fCombatMagicTacticalDuration) {
                    HandleRef handle2;  // src: GUESS (low)
                    Actor* ref2Ptr = 0;  // src: GUESS (medium) [retyped ref2Ptr -> Actor: GUESS (confidence: medium), read off the code]
                    if (apCombatController->cacheCount) {
                        ref2Ptr = (Actor*)*(char**)&apCombatController->cachedTarget;
                        handle2.h = 0;
                    } else {
                        handle2.h = apCombatController->targetHandle;
                    }
                    handle2.p = (char*)ref2Ptr;
                    Ref ref2;  // src: GUESS (medium)
                    if (handle2.h) {
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle2, &ref2.p);  // BSPointerHandle::get (src: GUESS (low))
                        ref2Ptr = (Actor*)ref2.p;
                    }
                    ref2.copy = (char*)ref2Ptr;
                    float dist = CombatUtilities_CalculateDesiredAttackRange(ref2Ptr, ref1Ptr);  // src: GUESS (medium)
                    if (maxDist > dist)
                        result = true;
                }
            } else {
                result = true;
            }
        }
    }
    return result;
}

// sub_1408366c0  name: CombatMagicCasterCloak::CheckStopCast  // src: COMMONLIB (vtable slot 0x7: bool CheckStopCast(CombatController* a_combatController) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1408366c0: compare scaled float metric from a1 against threshold on controller
unsigned int CombatMagicCasterCloak::CheckStopCast_1408366c0(CombatController* controller /* src: GUESS (medium) */) {
    SKD_FN(1408366c0);
    bool result = false;
    CombatInventoryItemMagic* magicItem = this->inventoryItem;
    float scale = fBSUnitsPerFoot;
    float val = EffectItem_GetMagnitude(magicItem->effect);
    Struct_1408366c0_p2* combatInventory = (Struct_1408366c0_p2*)*(char**)&controller->inventory;
    if (!((val * scale + fCombatMagicCloakDistanceMax) >= combatInventory->unk1B0))
        result = true;
    return (unsigned int)(bool)(result);
}

// sub_1408508f0  name: CombatMagicCasterCloak::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterCloak@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Thread-safe static init of a cached unsigned (CombatMagicCasterCloak lookup) with TLS fast path.
unsigned CombatMagicCasterCloak::GetObjectType_1408508f0() {
    SKD_FN(1408508f0);
    try {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread data block
        // Fast path: the cached value is already valid for this thread's data block.
        if (CombatMagicCasterCloak_GetObjectType_508f0_guard <= tls->initThreadEpoch)
            return CombatMagicCasterCloak_GetObjectType_508f0_static_int;
        crt_Init_thread_header(&CombatMagicCasterCloak_GetObjectType_508f0_guard);
        if (CombatMagicCasterCloak_GetObjectType_508f0_guard != -1)
            return CombatMagicCasterCloak_GetObjectType_508f0_static_int;
        CombatMagicCasterCloak_GetObjectType_508f0_static_int = BSCRC32_Hash("CombatMagicCasterCloak");
        crt_Init_thread_footer(&CombatMagicCasterCloak_GetObjectType_508f0_guard);
        return CombatMagicCasterCloak_GetObjectType_508f0_static_int;
    } catch (...) {
        throw;
    }
}
