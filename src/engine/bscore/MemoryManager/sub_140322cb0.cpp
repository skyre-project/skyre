// name: BSTHashMap<u32,u64>::grow  // src: GUESS (confidence: high) (known callee name sub_14027ae00, grow logic in file comment)
// sub_140322cb0: cloned from sub_14027ae00 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140322cb0 -- BSTHashMap<u32, u64> (scatter table, see sub_14027a850) grow: double the capacity (8 when empty),
// allocate the new entry block from the MemoryManager (unk_14369a810, lazily initialised through sub_140cde810),
// reset capacity/free/cursor to the new size, clear every entry's next, re-insert each occupied old entry (same
// placement rule as insert; entries are copied with an inlined memcpy_s) and free the old block.
#include "types/MemoryManager.h"
#include <errno.h>
#include <stdlib.h>
#include <stdint.h>
#include "types/_nested.h"
#include <string.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(unsigned* hash, unsigned key);

namespace {
// One slot of the table: key, value, next slot of the chain (null = slot is free).
struct Entry {
    unsigned key;
    unsigned long long value;
    Entry* next;
};

struct KeyHash {
    unsigned value;
    __forceinline explicit KeyHash(const unsigned& key) { BSCRC32_CRC_4Bytes(&value, key); }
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

// sub_140322cb0: grows the table (8 entries when empty, else twice as many) and inserts the old entries again.
// body: MUDCRAB (unmapped/support/FreeFunction_322cb0.cpp)
extern "C" void sub_140322cb0(clib::BSTScatterTableBody* self) {
    unsigned oldSize = self->capacity;
    Entry* oldTable = (Entry*)self->entries;
    unsigned newSize = oldSize ? oldSize * 2 : 8;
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
