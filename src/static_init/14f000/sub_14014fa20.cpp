// name: BSTHashMap_14014fa20::Clear  // src: GUESS (confidence: medium) (destroys the used entries of a hash table body, frees the entry block, zeroes the counts)
// Destroys all entries of a hash table and frees its storage. The table is passed from its +8 on.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;  // 2 = the memory manager is ready

namespace {
struct Entry {
    void* value;  // 00
    Entry* next;  // 08  null: the entry is free
};
}

extern "C" void EmptyFunction_4fd80(Entry* entry, Entry* value);  // 14014fd80: destroys the entry's value

extern "C" void sub_14014fa20(clib::BSTScatterTableBody* table) {
    if (table->entries) {
        Entry* entry = (Entry*)table->entries;
        for (uint32_t left = table->capacity; left; --left, ++entry) {
            if (entry->next) {
                EmptyFunction_4fd80(entry, entry);
                entry->next = nullptr;
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(table->entries, false);
        table->entries = nullptr;
    }
    table->capacity = 0;
    table->free = 0;
    table->good = 0;
}
