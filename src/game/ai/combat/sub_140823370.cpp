// name: CombatEquipment::AddItem  // src: FO4_PDB (?AddItem@CombatEquipment@@QEAA_NPEAVCombatInventoryItem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 9.6)
// sub_140823370: register object a2 into a1's array (refcounted), update a1 float stats via a2 vtable.
#include "types/CombatInventoryItem.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140823370_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140823370_owner {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    float unk24;                        // 24
    float unk28;                        // 28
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
    unsigned ownerFlags = owner->unk18;  // src: GUESS (medium)
    if (entryFlags & ownerFlags)
        return 0;
    owner->unk18 = ownerFlags | entryFlags;
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = owner;
    unsigned slot = BSTArrayBase_AddUninitialized(&owner->unk10, &allocator, owner->unk08, 8);  // src: GUESS (medium)
    if (slot != 0xFFFFFFFF) {
        ((char**)owner->unk00)[slot] = (char*)entry;
        _InterlockedIncrement((volatile long*)&entry->_refCount);
    }
    if (!((int (*)(void*))(*(CombatInventoryItem_vtbl**)(entry))->GetCategory)(entry) && fCombatInventoryEquipmentMinScoreMult * owner->unk1C < entry->itemScore) {
        float maxRange = entry->GetMaxRange();  // src: GUESS (medium)
        if (maxRange >= owner->unk28) {
            owner->unk1C = owner->unk1C + entry->itemScore;
            if (maxRange > 0.0f) {
                float curMinRange = owner->unk20;  // src: GUESS (low)
                owner->unk20 = (curMinRange < maxRange) ? curMinRange : maxRange;
                float optRange = entry->GetOptimalRange();  // src: GUESS (medium)
                float curOptRange = owner->unk24;  // src: GUESS (low)
                owner->unk24 = (curOptRange < optRange) ? curOptRange : optRange;
            }
        }
    }
    return 1;
}
