// CombatMagicCasterTargetEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterTargetEffect.h
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCasterTargetEffect.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
struct CombatController;
struct CombatMagicCaster;

extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* a, const CombatController* b);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(CombatMagicCaster* a, const CombatController* b);  // 140833bb0
extern "C" char DAT_141953718[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" float DAT_1420a2a88;
struct Actor;
struct CombatInventoryItemMagicT;
struct MagicItem;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" char CombatMagicCaster_CheckCost(void* a, CombatInventoryItemMagicT* b);  // 140833660
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a, MagicItem* b);  // 1408338f0
extern "C" bool CombatMagicCaster_CheckTargetValid_33780(void* a, Actor* b, void* c);  // 140833780
// 140833780
namespace {
struct RelGuard {
    char* p;
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}
// Opaque_140850e70_tlsArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140850e70_tlsArray;
namespace {
// Struct_140850e70_moduleTls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140850e70_moduleTls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140850e70_moduleTls) == 0x2A10, "Struct_140850e70_moduleTls layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254724;
extern "C" unsigned DAT_143254720;
extern "C" char DAT_1419538b8[];
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_140837590  name: CombatMagicCasterTargetEffect::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140837590: returns f1(a,b) && !f2(a,b) && f3(a,b), short-circuit, bool result
unsigned int CombatMagicCasterTargetEffect::CheckStartCast_140837590(CombatController* combatController /* src: GUESS (medium) */) {
    SKD_FN(140837590);
    if (!CombatMagicCaster_CheckStartCast_339f0(this, combatController))
        return (unsigned int)(bool)(false);
    if (CombatMagicCaster_CheckAlreadyCast_33bb0(this, combatController))
        return (unsigned int)(bool)(false);
    return (unsigned int)(bool)(this->CheckTargetValid(combatController));
}

namespace {
// the CombatMagicCaster layers as the destructor sees them; src: SHAPE
struct CombatObjectPart {
    void* vtbl;                    // 00
    unsigned long long refCount;   // 08
    ~CombatObjectPart() { NiRefObject_dtor_54f30((NiRefObject*)this); }
    static void operator delete(void* p, size_t size) { operator_delete_sized(p, (unsigned int)size); }
};
struct InventoryItemPointer {
    NiRefObject* item;
    ~InventoryItemPointer() {
        NiRefObject* old = item;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
};
struct CombatMagicCasterPart : CombatObjectPart {
    InventoryItemPointer inventoryItem;  // 10
    ~CombatMagicCasterPart() { vtbl = CombatMagicCaster_vftable; }
};
}

// sub_1408403d0  name: CombatMagicCasterTargetEffect::~CombatMagicCasterTargetEffect  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterTargetEffect() override)
// body: MUDCRAB (skyrim/ai/combat/Owner8403d0.cpp)
CombatMagicCasterTargetEffect* CombatMagicCasterTargetEffect::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408403d0);
    ((CombatMagicCasterPart*)this)->~CombatMagicCasterPart();
    if ((deleteFlags & 1) != 0)
        CombatMagicCasterPart::operator delete(this, 0x20);
    return this;
}

// sub_140837410  name: CombatMagicCasterTargetEffect::GetCategory  // src: COMMONLIB (vtable slot 0x5: CombatInventoryItem::CATEGORY GetCategory() override)
// Checks float threshold on child struct and returns state 4 or 5.
int CombatMagicCasterTargetEffect::GetCategory_140837410() {
    SKD_FN(140837410);
    CombatInventoryItemMagic* p = this->inventoryItem;
    float v = p->tacticalDuration;
    if (v == 0.0f || v >= fCombatMagicTacticalDuration)
        return 4;
    return 5;
}

// sub_140837440  name: CombatMagicCasterTargetEffect::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterTargetEffect@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140837440: conditional lookup/compare with refcounted handle release on exit (bool result).
// static
bool CombatMagicCasterTargetEffect::CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140837440);
    bool result = false;  // src: GUESS (medium)
    if (CombatController_IsFleeing(apCombatController))
        return result;
    MagicItem* subject = apMagicItem->GetMagic();  // src: GUESS (low)
    char* handleRef = 0;  // src: GUESS (medium)
    unsigned handleId;  // src: GUESS (medium)
    Actor* handleObj;  // src: GUESS (medium) [retyped handleObj -> Actor: GUESS (confidence: medium), read off the code]
    // pick the target by delivery type; the flag at +0xC8 selects object vs. form id
    if (((unsigned (*)(char*))(*(const MagicItem_vtbl**)(subject))->GetDelivery)((char*)subject)) {
        if (apCombatController->cacheCount) {
            handleObj = (Actor*)*(char**)&apCombatController->cachedTarget;
            handleId = 0;
        } else {
            handleId = apCombatController->targetHandle;
            handleObj = 0;
        }
    } else {
        if (!apCombatController->cacheCount) {
            handleId = apCombatController->attackerHandle;
            handleObj = 0;
        } else {
            handleObj = (Actor*)*(char**)&apCombatController->cachedAttacker;
            handleId = 0;
        }
    }
    unsigned handle = handleId;  // src: GUESS (medium)
    char* volatile savedObj = (char*)handleObj;  // src: GUESS (low)
    char* resolved = 0;  // src: GUESS (medium)
    char* volatile curObj;  // src: GUESS (low)
    if (handleId) {
        // resolve the handle so the refcount is held until the guard releases it
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolved);
        handleRef = resolved;
        handleObj = (Actor*)resolved;
        curObj = resolved;
    } else {
        curObj = (char*)handleObj;
    }
    RelGuard guard = {handleRef};  // src: GUESS (medium)
    if (CombatMagicCaster_CheckCost(apCombatController, apMagicItem)) {
        MagicItem* ctxTarget = apMagicItem->GetMagic();  // src: GUESS (low)
        if (!CombatMagicCaster_CheckAlreadyCast_338f0(handleObj, ctxTarget))
            result = CombatMagicCaster_CheckTargetValid_33780(apCombatController, handleObj, apMagicItem);
    }
    return result;
}

// sub_140850e70  name: CombatMagicCasterTargetEffect::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterTargetEffect@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// Lazy per-thread-guarded init of the CombatMagicCasterTargetEffect form id (sub_140850e70).
unsigned CombatMagicCasterTargetEffect::GetObjectType_140850e70() {
    SKD_FN(140850e70);
    try {
        // gs:[0x58] is the TLS array pointer; DAT_14369a278 is this module's TLS slot index
        Opaque_140850e70_tlsArray* tlsArray = (Opaque_140850e70_tlsArray*)__readgsqword(0x58);  // src: GUESS (medium)
        // per-thread block for this module, selected by the TLS slot index
        Struct_140850e70_moduleTls* moduleTls = (Struct_140850e70_moduleTls*)((char**)tlsArray)[g_tls_index];  // src: GUESS (medium)
        // Fast path: the cached value is valid once the per-thread generation is caught up
        if (CombatMagicCasterTargetEffect_GetObjectType_50e70_guard <= moduleTls->initThreadEpoch)
            return CombatMagicCasterTargetEffect_GetObjectType_50e70_static_int;
        crt_Init_thread_header(&CombatMagicCasterTargetEffect_GetObjectType_50e70_guard);
        if (CombatMagicCasterTargetEffect_GetObjectType_50e70_guard != -1)
            return CombatMagicCasterTargetEffect_GetObjectType_50e70_static_int;
        CombatMagicCasterTargetEffect_GetObjectType_50e70_static_int = BSCRC32_Hash(str_CombatMagicCasterTargetEffect);
        crt_Init_thread_footer(&CombatMagicCasterTargetEffect_GetObjectType_50e70_guard);
        return CombatMagicCasterTargetEffect_GetObjectType_50e70_static_int;
    } catch (...) {
        throw;
    }
}
