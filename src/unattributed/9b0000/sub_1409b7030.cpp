// name: BSTScatterTable::Clear  // src: GUESS (confidence: low) (walks 0x18-byte entries calling per-entry release, frees the array via MemoryManager::Deallocate, ze)
// sub_1409b7030: release entry array of a1 (per-entry callbacks), reset table state.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409b7030_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b7030_entry {
    unsigned char _pad_0[0x8];
    void* mappedItem;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b7030_entry) == 0x18, "Struct_1409b7030_entry layout");
}

namespace {
// Struct_1409b7030_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b7030_table {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409b7030_table) == 0x8, "Struct_1409b7030_table layout");
}
extern "C" void EmptyFunction_b7ac0(void*, void*);  // 1409b7ac0
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(void* p);  // 1409b8f50
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1409b7030(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    Struct_1409b7030_entry* entry = (Struct_1409b7030_entry*)table->entries;  // src: GUESS (medium) entry array base
    if (entry) {
        int remaining = table->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    EmptyFunction_b7ac0(entry, &entry->mappedItem);
                    entry->next = 0;
                    BSTSmartPointerIntrusiveRefCount_Release(entry->mappedItem);
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1409b7030_entry*)table->entries;
        }
        // one-time init guard for the memory manager before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, 0);
        *(unsigned long long*)((Struct_1409b7030_table*)table)->capacityAndFree = 0;
        table->entries = 0;
        table->good = 0;
    } else {
        *(unsigned long long*)((Struct_1409b7030_table*)table)->capacityAndFree = 0;
        table->good = 0;
    }
}
