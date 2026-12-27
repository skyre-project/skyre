// name: ScatterMap::Resize  // src: GUESS (confidence: high) (doubles capacity, reallocates entry array, re-inserts old entries, frees old array; called from Scat)
// sub_140edd120 -- grow/rehash of the chained scatter hash table {+4 capacity, +8 free count, +0xc free cursor,
// +0x10 end sentinel, +0x20 24-byte entries {key, value, next}}. Allocates a new entry array (capacity doubled,
// 0x100 when empty; every next cleared), then re-inserts every occupied old entry (home slot if free, else a
// free slot found by walking the cursor downward, relocating a displaced foreign chain member when the
// occupant is not at its own home), and frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdlib.h>
#include <errno.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* hash, unsigned long long key);

namespace {
// One slot of the table: key, value, next slot of the chain (null = slot is free).
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct KeyHash {
    unsigned value;
    __forceinline explicit KeyHash(const unsigned long long& key) { BSCRC32_CRC_8Bytes(&value, key); }
};

__forceinline Entry* GetFreeEntry(clib::BSTScatterTableBody* self, Entry* table) {
    Entry* result = nullptr;
    const unsigned available = self->free;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->good = (self->good - 1) & mask;
            Entry* candidate = &table[self->good];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->free = available - 1;
    }
    return result;
}

__forceinline void* AllocateEntries(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void FreeEntries(void* entries) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(entries, false);
}
}

// sub_140edd120: grows the table (256 entries when empty, else twice as many) and inserts the old entries again.
// body: MUDCRAB (unmapped/support/FreeFunction_edd120.cpp)
extern "C" void sub_140edd120(clib::BSTScatterTableBody* self) {
    unsigned oldSize = self->capacity;
    Entry* oldTable = (Entry*)self->entries;
    unsigned newSize = oldSize ? oldSize * 2 : 256;
    Entry* newTable = (Entry*)AllocateEntries(sizeof(Entry) * (unsigned long long)newSize);
    self->entries = (decltype(self->entries))newTable;
    self->capacity = newSize;
    self->free = newSize;
    self->good = newSize;
    if (newTable) {
        Entry* slot = newTable;
        for (unsigned i = newSize; i != 0; --i) {
            slot->next = nullptr;
            ++slot;
        }
    }
    if (oldTable) {
        Entry* old = oldTable;
        while (oldSize--) {
            if (old->next) {
                KeyHash keyHash(old->key);
                Entry* table = (Entry*)self->entries;
                if (table) {
                    Entry* dest = &table[keyHash.value & (self->capacity - 1)];
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(Entry), old, sizeof(Entry));
                        dest->next = (Entry*)self->sentinel;
                        --self->free;
                    } else {
                        Entry* freeSlot = GetFreeEntry(self, table);
                        KeyHash destHash(dest->key);
                        Entry* home = &table[destHash.value & (self->capacity - 1)];
                        if (dest == home) {
                            memcpy_s(freeSlot, sizeof(Entry), old, sizeof(Entry));
                            freeSlot->next = dest->next;
                            dest->next = freeSlot;
                        } else {
                            Entry* prev = home;
                            while (prev->next != dest)
                                prev = prev->next;
                            memcpy_s(freeSlot, sizeof(Entry), dest, sizeof(Entry));
                            prev->next = freeSlot;
                            memcpy_s(dest, sizeof(Entry), old, sizeof(Entry));
                            dest->next = (Entry*)self->sentinel;
                        }
                    }
                }
            }
            ++old;
        }
        FreeEntries(oldTable);
    }
}
