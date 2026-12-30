// name: CombatInventoryItemDataMap::~CombatInventoryItemDataMap  // src: GUESS (confidence: medium) (frees the entries of the item data map; called only on CombatInventory's itemDataMap in its destructor)
// sub_14082b560 -- container teardown: for each 0x18-byte slot of the block at +0x20 (count @+4) that owns a value (+0x10)
// destroy it (sub_14082bfe0(slot, slot+8)) and clear it, then free the block through the MemoryManager and zero the
// size/count fields; an empty container just zeroes them.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names

namespace {
// Struct_14082b560_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14082b560_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x8];  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14082b560_self) == 0xC, "Struct_14082b560_self layout");
}

namespace {
// Struct_14082b560_slot: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14082b560_slot {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b560_slot) == 0x18, "Struct_14082b560_slot layout");
}

extern "C" void EmptyFunction_2bfe0(void*, void*);  // 14082bfe0
extern "C" void sub_14082b560(clib::BSTScatterTableBody* self) {
    char* slot = (char*)self->entries;  // src: GUESS (medium) block pointer at +0x20
    if (slot == 0) {
        *(long long*)&((Struct_14082b560_self*)self)->capacityAndFree[0] = 0;
        self->good = 0;
        return;
    }
    int remaining = self->capacity;  // src: GUESS (medium) slot count at +4
    if (remaining != 0) {
        do {
            --remaining;
            // destroy only slots whose value at +0x10 is set
            if (((Struct_14082b560_slot*)slot)->next != 0) {
                GUARD(EmptyFunction_2bfe0(slot, ((Struct_14082b560_slot*)slot)->mappedItem));
                ((Struct_14082b560_slot*)slot)->next = 0;
            }
            slot += 0x18;
        } while (remaining != 0);
        slot = (char*)self->entries;
    }
    if (MemoryManager_Instance_uiinitFence != 2) GUARD(MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence));
    // release the block through the MemoryManager (sub_140cde6a0 = MemoryManager::Deallocate)
    GUARD(MemoryManager_Instance_cbuffer.Deallocate(slot, 0));
    *(long long*)&((Struct_14082b560_self*)self)->capacityAndFree[0] = 0;
    self->entries = 0;
    self->good = 0;
}
