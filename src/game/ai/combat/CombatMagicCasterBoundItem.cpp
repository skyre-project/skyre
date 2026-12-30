// CombatMagicCasterBoundItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterBoundItem.h
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatMagicCasterBoundItem.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "types/TESAmmo.h"
#include "types/Actor.h"
#include "types/EffectSetting.h"
#include "types/Struct_140824a00.h"
#include "types/Effect.h"
#include "types/CombatInventoryItemMagicT.h"
#include "types/_enums.h"
#include "types/TESObjectWEAP.h"
#include "global_names.h"  // global names
struct Actor;
struct CombatController;
struct CombatMagicCaster;
struct MagicItem;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* a, const CombatController* b);  // 1408339f0
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, Actor* b, void* c);  // 140833780
namespace {
struct HandleRef {
    char* p;
    ~HandleRef() {
        if (p) {
            char* o = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
                ((NiRefObject*)o)->DeleteThis();
        }
    }
};
struct Handle {
    unsigned a;
    unsigned pad;
    char* p;
};
}
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
struct CombatInventoryItemMagicT;
struct TESAmmo;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_140836c00_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140836c00_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140836c00_unk20) == 0x10, "Struct_140836c00_unk20 layout");
}
namespace {
// Struct_140836c00_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140836c00_heldRef {
    unsigned char _pad_0[0x20];
    Struct_140836c00_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140836c00_heldRef) == 0x30, "Struct_140836c00_heldRef layout");
}
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" TESAmmo* sub_140825150(void* a);
extern "C" float CombatInventory_CalculateItemScore(void* a, TESObjectWEAP* b, TESAmmo* c);  // 140824f90
extern "C" float sub_140824f60(void* a, int b);
extern "C" void CombatUtilities_CalculateItemRanges(TESObjectREFR* a, TESForm* b, void* c, void* d, TESAmmo* e);  // 14086aca0
extern "C" bool CombatController_IsTargetReachable(CombatController* a, float f);  // 140563540
extern "C" char DAT_1420a7c28[];
extern "C" char DAT_1420a2ec0[];
namespace {
// Struct_140850870_moduleTls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850870_moduleTls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850870_moduleTls) == 0x2A10, "Struct_140850870_moduleTls layout");
}
extern "C" int DAT_143254714;
extern "C" unsigned DAT_143254710;
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140836e00  name: CombatMagicCasterBoundItem::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140836e00: conditional handle resolve + two predicate checks; releases the handle's refcounted sub-object on exit.
unsigned int CombatMagicCasterBoundItem::CheckStartCast_140836e00(CombatController* combatController /* src: GUESS (medium) */) {
    SKD_FN(140836e00);
    HandleRef g = {0};
    bool canStart = false;  // src: GUESS (medium)
    char* handleObj;  // src: GUESS (low)
    unsigned handleId;  // src: GUESS (low)
    if (combatController->cacheCount) {
        handleObj = (char*)combatController->cachedAttacker;
        handleId = 0;
    } else {
        handleId = combatController->attackerHandle;
        handleObj = 0;
    }
    Handle h;
    h.a = handleId;
    h.p = handleObj;
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {resolved +0x0, resolvedVolatile +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v9[0x8 + 0x10];
    using slf_v9_t0 = char*;
    slf_v9_t0& resolved = *reinterpret_cast<slf_v9_t0*>(slf_v9 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t0) <= 0x8, "splitlocal_fix: resolved overruns its retail slot");
    using slf_v9_t1 = volatile char*;
    slf_v9_t1& resolvedVolatile = *reinterpret_cast<slf_v9_t1*>(slf_v9 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v9_t1) <= 0x8, "splitlocal_fix: resolvedVolatile overruns its retail slot");
    resolved = 0;
    if (handleId) {
        // BSPointerHandle::get: resolves the handle to its object
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h.a, &resolved);
        g.p = resolved;
        handleObj = resolved;
        resolvedVolatile = resolved;
    } else {
        resolvedVolatile = handleObj;
    }
    if (CombatMagicCaster_CheckStartCast_339f0(this, combatController) && !CombatMagicCaster_CheckAlreadyCast_338f0((Actor*)handleObj, this->magicItem))
        canStart = CombatMagicCaster_CheckTargetValid_33780(combatController, (Actor*)handleObj, this->inventoryItem);
    return (unsigned int)(bool)(canStart);
}

namespace {
// the magic item reference of the caster: Release() drops it before the base part is destroyed; the destructor does nothing once released
struct ItemRef14083fd30 {
    CombatInventoryItemMagic* item;
    void Release() {
        CombatInventoryItemMagic* old = item;
        item = 0;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
    ~ItemRef14083fd30() {
        Release();
    }
};
}

// sub_14083fd30  name: CombatMagicCasterBoundItem::~CombatMagicCasterBoundItem  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterBoundItem() override)
// body: MUDCRAB (skyrim/ai/combat/CombatMagicCasterBoundItem_83fd30.cpp)
CombatMagicCasterBoundItem* CombatMagicCasterBoundItem::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept {
    SKD_FN(14083fd30);
    (*(void**)(this)) = CombatMagicCaster_vftable;
    ItemRef14083fd30 item = {this->inventoryItem};  // src: GUESS (medium) refcounted member at +0x10
    item.Release();
    NiRefObject_dtor_54f30(this);
    if ((deleteFlags & 1) != 0) {
        operator_delete_sized(this, 0x20);
    }
    return this;
}

// sub_140836c00  name: CombatMagicCasterBoundItem::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterBoundItem@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140836c00: validates a candidate pair via callee checks and a float threshold test, returns bool.
// static
bool CombatMagicCasterBoundItem::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140836c00);
    bool result = false;  // src: GUESS (high)
    if (!(unsigned char)CombatController_IsFleeing(apCombatController) && CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        TESAmmo* weaponExtra = 0;  // src: GUESS (low) [retyped weaponExtra -> TESAmmo: GUESS (confidence: low), read off the code]
        unsigned handleId;  // src: GUESS (medium)
        Actor* handleTarget;  // src: GUESS (medium) [retyped handleTarget -> Actor: GUESS (confidence: low), read off the code]
        if (apCombatController->cacheCount) {
            handleTarget = apCombatController->cachedAttacker;
            handleId = 0;
        } else {
            handleId = apCombatController->attackerHandle;
            handleTarget = 0;
        }
        unsigned handleIdCopy = handleId;  // src: GUESS (low)
        Actor* handleTargetCopy = handleTarget;  // src: GUESS (low)
        Struct_140836c00_heldRef* heldRef = 0;  // src: GUESS (medium)
        // splitlocal_fix: retail stack record rsp+0x38..0x48 {resolvedObj +0x0, targetCopy +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v17[0x8 + 0x10];
        using slf_v17_t0 = long long;
        slf_v17_t0& resolvedObj = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
        static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: resolvedObj overruns its retail slot");
        using slf_v17_t1 = long long;
        slf_v17_t1& targetCopy = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x8);
        static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: targetCopy overruns its retail slot");
        resolvedObj = 0;
        if (handleId) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleIdCopy, &resolvedObj);
            heldRef = (Struct_140836c00_heldRef*)resolvedObj;
            handleTarget = (Actor*)resolvedObj;
        }
        targetCopy = (long long)handleTarget;
        MagicItem* targetKey = apMagicItem->GetMagic();  // src: GUESS (low)
        if (!CombatMagicCaster_CheckAlreadyCast_338f0(handleTarget, targetKey) && CombatMagicCaster_CheckTargetValid_33780(apCombatController, handleTarget, apMagicItem)) {
            Effect* targetHolder = apMagicItem->effect;  // src: GUESS (low)
            TESObjectWEAP* weapon = (TESObjectWEAP*)(targetHolder->baseEffect->data).associatedForm;  // src: GUESS (medium)
            if (weapon) {
                Struct_140824a00* owner = (Struct_140824a00*)apCombatController->inventory;  // src: GUESS (low)
                Struct_140824a00* ownerForm;  // src: GUESS (low)
                if (weapon->formType != FormType::kWeapon ||
                    (((unsigned char)(*(unsigned char*)((long long)weapon + 0x19D) - 7)) & 0xFD) != 0) {
                    ownerForm = (Struct_140824a00*)apCombatController->inventory;
                } else {
                    weaponExtra = sub_140825150(apCombatController->inventory);
                    ownerForm = (Struct_140824a00*)apCombatController->inventory;
                }
                float combatRating = CombatInventory_CalculateItemScore(ownerForm, weapon, weaponExtra);  // src: GUESS (medium)
                float ratingDelta = combatRating - *(float*)fCombatBoundWeaponDPSBonus;  // src: GUESS (low)
                float threshold = sub_140824f60(apCombatController->inventory, 0);  // src: GUESS (low)
                if (ratingDelta > threshold) {
                    unsigned rangeAux = 0;  // src: GUESS (low)
                    float maxRange = 0.0f;  // src: GUESS (low)
                    CombatUtilities_CalculateItemRanges(handleTarget, weapon, &rangeAux, &maxRange, weaponExtra);
                    if (owner->targetDistance < *(float*)fCombatMagicBoundItemDistance + maxRange)
                        result = CombatController_IsTargetReachable(apCombatController, maxRange) != 0;
                }
            }
        }
        if (heldRef && ((_InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&heldRef->handleRefObject)->DeleteThis();
    }
    return result;
}

// sub_140850870  name: CombatMagicCasterBoundItem::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterBoundItem@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140850870: thread-safe static init of a string-keyed cached id (TLS-guarded magic static)
unsigned CombatMagicCasterBoundItem::GetObjectType_140850870() {
    SKD_FN(140850870);
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index of this module's TLS slot
    char* threadTls = (char*)__readgsqword(0x58);  // src: GUESS (high) thread TLS array from gs:[0x58]
    Struct_140850870_moduleTls* moduleTls = (Struct_140850870_moduleTls*)*(char**)(threadTls + (size_t)tlsSlot * 8);  // src: GUESS (medium) per-module TLS block
    // Fast path: init generation already reached, return cached id.
    if (CombatMagicCasterBoundItem_GetObjectType_50870_guard <= moduleTls->initThreadEpoch) {
        return CombatMagicCasterBoundItem_GetObjectType_50870_static_int;
    }
    try {
        crt_Init_thread_header(&CombatMagicCasterBoundItem_GetObjectType_50870_guard);
        if (CombatMagicCasterBoundItem_GetObjectType_50870_guard != -1) {
            return CombatMagicCasterBoundItem_GetObjectType_50870_static_int;
        }
        CombatMagicCasterBoundItem_GetObjectType_50870_static_int = BSCRC32_Hash("CombatMagicCasterBoundItem");
        crt_Init_thread_footer(&CombatMagicCasterBoundItem_GetObjectType_50870_guard);
    } catch (...) {
        throw;
    }
    return CombatMagicCasterBoundItem_GetObjectType_50870_static_int;
}
