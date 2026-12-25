// CombatMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicCaster.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicCaster.cpp.
#include "types/CombatInventoryItemMagic.h"
#include "types/CombatMagicCaster.h"
#include <intrin.h>
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/CombatController.h"
#include "types/MagicItem.h"
#include "types/CombatMagicCasterOffensive.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141953718[];
extern "C" int DAT_14331c620;
struct BGSEquipSlot;
struct MagicItem;
extern "C" long long MagicSystem_GetMagicCastingSource(BGSEquipSlot* o);  // 1401536e0
extern "C" int MagicUtilities_GetAssociatedResource(const MagicItem* o, int arg);  // 1405d51c0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
// 1402676c0
namespace {
struct RefGuard {
    char* p;  // src: GUESS (medium) owned ref, released on scope exit
    ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)&((TESObjectREFR*)p)->_refCount;  // src: GUESS (medium) refcount slot
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*(TESObjectREFR*)p)))->DeleteThis();
        }
    }
};
}

// sub_140833410  name: CombatMagicCaster::CombatMagicCaster  // src: FO4_PDB (CombatMagicCaster::CombatMagicCaster, vtref sim 0.84)
CombatMagicCaster* CombatMagicCaster::Construct(volatile long* apMagicItem /* name src: FO4_PDB */) {
    SKD_FN(140833410);
    *(void**)this = NiRefObject_vftable;
    this->_refCount = 0;
    _InterlockedIncrement((volatile long*)&NiRefObject_ms_uiObjects);
    *(void**)this = CombatMagicCaster_vftable;
    *(volatile long**)&this->inventoryItem = apMagicItem;
    if (apMagicItem) {
        _InterlockedIncrement(apMagicItem + 2);
        apMagicItem = *(volatile long**)&this->inventoryItem;
    }
    this->magicItem = ((CombatInventoryItemMagic*)apMagicItem)->GetMagic();
    return this;  // src: GUESS (low)
}

// sub_1408339f0  name: CombatMagicCaster::CheckStartCast  // src: LE_MAP (?CheckStartCast@CombatMagicCaster@@UAE_NPBVCombatController@@@Z, matched by vtable slot 0x6 of CombatMagicCaster)
// sub_1408339f0: true if the actor-value (index looked up through a1+0x18) on the handle-resolved
// target a2 is above the threshold stored in the effect at a1+0x10 (+0x40); true when the
// threshold is non-positive or the lookup fails.
bool CombatMagicCaster::CheckStartCast_1408339f0(CombatController* apCombatController /* name src: FO4_PDB */) {
    SKD_FN(1408339f0);
    CombatMagicCasterOffensive* self = (CombatMagicCasterOffensive*)this;
    CombatInventoryItemMagic* effect = self->inventoryItem;  // src: GUESS (medium) effect at a1+0x10
    if (!(effect->currentAV > 0.0f))
        return true;
    unsigned avCode = MagicSystem_GetMagicCastingSource((BGSEquipSlot*)effect->itemSlot.unk00);  // src: GUESS (medium)
    int assocIndex = MagicUtilities_GetAssociatedResource(self->magicItem, avCode);  // src: GUESS (medium)
    if (assocIndex == -1)
        return true;
    Actor* rawPtr;  // src: GUESS (medium) inline target pointer
    int handleBits;  // src: GUESS (medium) handle form of target
    if (apCombatController->cacheCount) {
        rawPtr = apCombatController->cachedAttacker;
        handleBits = 0;
    } else {
        handleBits = apCombatController->attackerHandle;
        rawPtr = 0;
    }
    struct {
        int h;
        char* p;
    } handleValue = {handleBits, (char*)rawPtr};  // src: GUESS (low)
    Actor* resolved = 0;  // src: GUESS (medium) result of handle lookup
    RefGuard g;  // src: GUESS (low) scope guard for the resolved ref
    g.p = 0;
    Actor* targetRef;  // src: GUESS (medium)
    if (handleBits) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handleValue, &resolved);
        g.p = (char*)resolved;
        targetRef = resolved;
    } else {
        targetRef = rawPtr;
    }
    float threshold = self->inventoryItem->currentAV;  // src: GUESS (medium)
    bool result = static_cast<ActorValueOwner&>(*targetRef).GetActorValue(assocIndex) > threshold;  // src: GUESS (medium)  // src: GUESS (low) comparison outcome
    return result;
}
