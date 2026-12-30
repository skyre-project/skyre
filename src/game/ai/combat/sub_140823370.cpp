// name: CombatEquipment::AddItem  // src: FO4_PDB (?AddItem@CombatEquipment@@QEAA_NPEAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 9.6)
// sub_140823370: register object a2 into a1's array (refcounted), update a1 float stats via a2 vtable.
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140823370_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of CombatEquipment at the same offsets
struct Struct_140823370_owner {
    void* itemArray;                        // 00
    unsigned int itemCapacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned itemCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int slotMask;                 // 18
    float equipmentScore;                        // 1C
    float equipmentMaxRange;                        // 20
    float equipmentOptimalRange;                        // 24
    float equipmentMinimumRange;                        // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140823370_owner) == 0x30, "Struct_140823370_owner layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_1420a3430;

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" char sub_140823370(Struct_140823370_owner* owner /* src: GUESS (medium) */, CombatInventoryItem* entry /* src: GUESS (high) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    unsigned entryFlags = entry->itemSlot.unk08;  // src: GUESS (medium)
    unsigned ownerFlags = owner->slotMask;  // src: GUESS (medium)
    if (entryFlags & ownerFlags)
        return 0;
    owner->slotMask = ownerFlags | entryFlags;
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = owner;
    unsigned slot = BSTArrayBase_AddUninitialized(&owner->itemCount, &allocator, owner->itemCapacity, 8);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFF) {
        ((char**)owner->itemArray)[slot] = (char*)entry;
        _InterlockedIncrement((volatile long*)&entry->_refCount);
    }
    if (!((int (*)(void*))(*(CombatInventoryItem_vtbl**)(entry))->GetCategory)(entry) && fCombatInventoryEquipmentMinScoreMult * owner->equipmentScore < entry->itemScore) {
        float maxRange = entry->GetMaxRange();  // src: GUESS (medium)
        if (maxRange >= owner->equipmentMinimumRange) {
            owner->equipmentScore = owner->equipmentScore + entry->itemScore;
            if (maxRange > 0.0f) {
                float curMinRange = owner->equipmentMaxRange;  // src: GUESS (low)
                owner->equipmentMaxRange = (curMinRange < maxRange) ? curMinRange : maxRange;
                float optRange = entry->GetOptimalRange();  // src: GUESS (medium)
                float curOptRange = owner->equipmentOptimalRange;  // src: GUESS (low)
                owner->equipmentOptimalRange = (curOptRange < optRange) ? curOptRange : optRange;
            }
        }
    }
    return 1;
}
