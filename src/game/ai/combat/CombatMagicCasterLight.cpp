// CombatMagicCasterLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCasterLight.h
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCasterLight.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatInventoryItemMagicT.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct CombatController;
struct CombatMagicCaster;
extern "C" bool CombatMagicCaster_CheckStartCast_339f0(CombatMagicCaster* self, const CombatController* apCombatController);  // 1408339f0
extern "C" unsigned char CombatMagicCaster_CheckAlreadyCast_33bb0(CombatMagicCaster* self, const CombatController* combatController);  // 140833bb0
extern "C" bool CombatController_IsSearching(CombatController* p);  // 140561310
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141953718[];
struct Actor;
struct CombatInventoryItemMagicT;
struct MagicItem;
extern "C" unsigned int CombatController_IsFleeing(void* a);  // 140561300
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" char CombatMagicCaster_CheckCost(void* a1, CombatInventoryItemMagicT* a2);  // 140833660
extern "C" char CombatMagicCaster_CheckAlreadyCast_338f0(Actor* a1, MagicItem* a2);  // 1408338f0
extern "C" bool Actor_CalculateDarkEnoughForTorch(Actor* self);  // 140691050
// 140691050: Actor::CalculateDarkEnoughForTorch
namespace {
struct Handle {
    unsigned v;
    char* p;
};
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_143254704;
extern "C" unsigned DAT_143254700;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141953848[];

// sub_140836880  name: CombatMagicCasterLight::CheckStartCast  // src: COMMONLIB (vtable slot 0x6: bool CheckStartCast(CombatController* a_combatController) override)
// sub_140836880: returns sub_1408339f0(a1,a2) && !sub_140833bb0(a1,a2)
// sub_1408339f0 = CombatMagicCaster::IsTargetActorValueAboveThreshold
// sub_140833bb0 = CombatMagicCaster::ApplyMagicToTarget
unsigned int CombatMagicCasterLight::CheckStartCast_140836880(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(140836880);
    return (unsigned int)(bool)(CombatMagicCaster_CheckStartCast_339f0(this, apCombatController) && !CombatMagicCaster_CheckAlreadyCast_33bb0(this, apCombatController));
}

// sub_1408368f0  name: CombatMagicCasterLight::CheckStopCast  // src: COMMONLIB (vtable slot 0x7: bool CheckStopCast(CombatController* a_combatController) override)
// sub_1408368f0: returns !sub_140561310(a2) (a1 unused; a2 forwarded in rcx)
bool CombatMagicCasterLight::CheckStopCast(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(1408368f0);
    (void)((void*)this);
    return CombatController_IsSearching(apCombatController) == 0;
}

// sub_14083f680  name: CombatMagicCasterLight::~CombatMagicCasterLight  // src: COMMONLIB (vtable slot 0x0: ~CombatMagicCasterLight() override)
CombatMagicCasterLight* CombatMagicCasterLight::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083f680);
    *(void**)this = CombatMagicCaster_vftable;
    CombatInventoryItemMagic* refCounted = this->inventoryItem;  // src: GUESS (medium) owned ref at +0x10
    // drop our reference; release the object when the count hits zero
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1) {
        ((NiRefObject*)refCounted)->DeleteThis();
    }
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // bit 0 requests freeing the memory block
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_140836750  name: CombatMagicCasterLight::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@CombatMagicCasterLight@@SA_NPBVCombatController@@PBVCombatInventoryItemMagic@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_140836750: check a1 state, fetch handle/object via helpers, call virtual on a2, then release refcounted temp.
// static
bool CombatMagicCasterLight::CheckShouldEquip(CombatController* self /* src: GUESS (medium) */, CombatInventoryItemMagicT* other /* src: GUESS (low) */) {
    SKD_FN(140836750);
    RefGuard g;  // src: GUESS (medium) -- releases the refcounted temp on exit
    g.p = 0;
    bool result = false;  // src: GUESS (medium)
    if (CombatController_IsSearching(self) && !CombatController_IsFleeing(self)) {
        Actor* target;  // src: GUESS (medium) [retyped target -> Actor: GUESS (confidence: medium), read off the code]
        unsigned handleBits;  // src: GUESS (medium)
        if (self->cacheCount) {
            target = (Actor*)*(char**)&self->cachedAttacker;
            handleBits = 0;
        } else {
            handleBits = self->attackerHandle;
            target = 0;
        }
        Handle h;  // src: GUESS (medium) -- handle bits plus raw pointer pair
        h.v = handleBits;
        h.p = (char*)target;
        char* pointee = 0;  // src: GUESS (medium)
        if (handleBits) {
            // resolves the handle via BSPointerHandle::get
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h.v, &pointee);
            g.p = pointee;
            target = (Actor*)pointee;
        }
        if (CombatMagicCaster_CheckCost(self, other)) {
            MagicItem* virtResult = other->GetMagic();  // src: GUESS (low)
            if (!CombatMagicCaster_CheckAlreadyCast_338f0(target, virtResult))
                result = Actor_CalculateDarkEnoughForTorch(target);
        }
    }
    return result;
}

// sub_140850a70  name: CombatMagicCasterLight::GetObjectType  // src: LE_MAP (?GetObjectType@CombatMagicCasterLight@@UBEIXZ, LE matcher vtable pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
unsigned CombatMagicCasterLight::GetObjectType_140850a70() {
    SKD_FN(140850a70);
    try {
        unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) per-thread data block
        // Fast path: the per-thread counter at +0x2a08 has already passed the guard, so the cached value is valid.
        if (CombatMagicCasterLight_GetObjectType_50a70_guard <= tlsBlock->initThreadEpoch)
            return CombatMagicCasterLight_GetObjectType_50a70_static_int;
        crt_Init_thread_header(&CombatMagicCasterLight_GetObjectType_50a70_guard);
        // Another thread finished the one-time init while we waited.
        if (CombatMagicCasterLight_GetObjectType_50a70_guard != -1)
            return CombatMagicCasterLight_GetObjectType_50a70_static_int;
        CombatMagicCasterLight_GetObjectType_50a70_static_int = BSCRC32_Hash(str_CombatMagicCasterLight);
        crt_Init_thread_footer(&CombatMagicCasterLight_GetObjectType_50a70_guard);
        return CombatMagicCasterLight_GetObjectType_50a70_static_int;
    } catch (...) {
        throw;
    }
}
