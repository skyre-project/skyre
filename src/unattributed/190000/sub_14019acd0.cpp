// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (iterates 0x18-stride entries releasing refcounted values, then frees the entry array and resets coun)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14019acd0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019acd0_ptr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14019acd0_ptr) == 0x10, "Struct_14019acd0_ptr layout");
}

namespace {
// Struct_14019acd0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019acd0_entry {
    unsigned char _pad_0[0x8];
    char* mappedItem;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019acd0_entry) == 0x18, "Struct_14019acd0_entry layout");
}

namespace {
// Struct_14019acd0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14019acd0_table {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14019acd0_table) == 0x8, "Struct_14019acd0_table layout");
}
// Clears a 0x18-stride entry table: releases each entry's refcounted ptr, then resets the table under a global lock.
extern "C" void EmptyFunction_9cf50(int* key, void* slot);  // 14019cf50
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14019acd0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    Struct_14019acd0_entry* entry = (Struct_14019acd0_entry*)table->entries;  // src: GUESS (medium) first entry of the table
    if (entry) {
        unsigned remaining = table->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    int key = *(int*)entry;  // src: GUESS (low) key copied from entry header
                    EmptyFunction_9cf50(&key, &entry->mappedItem);
                    entry->next = 0;
                    Struct_14019acd0_ptr* ptr = (Struct_14019acd0_ptr*)entry->mappedItem;  // src: GUESS (medium) refcounted object
                    if (ptr) {
                        // Drop our reference; the last holder frees the object via its vtable.
                        if (_InterlockedExchangeAdd((volatile long*)&ptr->refCount, -1) == 1)
                            ((PolymorphicObject*)ptr)->DeletingDtor(1);
                    }
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14019acd0_entry*)table->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
        *(long long*)((Struct_14019acd0_table*)table)->capacityAndFree = 0;
        table->entries = 0;
        table->good = 0;
    } else {
        *(long long*)((Struct_14019acd0_table*)table)->capacityAndFree = 0;
        table->good = 0;
    }
}
