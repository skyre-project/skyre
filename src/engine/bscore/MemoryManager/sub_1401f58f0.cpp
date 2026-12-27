// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates, rehashes 24-byte entries)
// Reconstruct sub_1401f58f0: grow and rehash 24-byte-entry scatter table
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad4;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

// finds a free slot for a collision: walks down from the last free index and returns the first empty entry, or null
inline Entry* NewEntry_1401f58f0(Table* self, Entry* table) {
    Entry* found = nullptr;
    uint32_t freeCount = self->freeCount;
    if (freeCount) {
        uint32_t mask = self->capacity - 1;
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* cand = &table[self->freeOffset];
            if (!cand->next)
                found = cand;
        } while (!found);
        self->freeCount = freeCount - 1;
    }
    return found;
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_1f58f0.cpp)
extern "C" void sub_1401f58f0(Table* self) {
    uint32_t oldSize = self->capacity;
    Entry* oldTable = self->entries;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;

    // one-time init guard for the allocator before first use; the fence is read as a plain int
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * newSize, 0, false);

    self->entries = newTable;
    self->capacity = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable) {
        Entry* init = newTable;
        for (uint32_t i = newSize; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    if (oldTable) {
        Entry* cur = oldTable;
        while (oldSize--) {
            if (cur->next) {
                uint32_t hash;
                BSCRC32_CRC_4Bytes(&hash, cur->key);
                Entry* table = self->entries;
                if (table) {
                    Entry* slot = &table[hash & (self->capacity - 1)];
                    if (!slot->next) {
                        memcpy_s(slot, sizeof(Entry), cur, sizeof(Entry));
                        slot->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* freeSlot = NewEntry_1401f58f0(self, table);
                        uint32_t slotHash;
                        BSCRC32_CRC_4Bytes(&slotHash, slot->key);
                        Entry* head = &table[slotHash & (self->capacity - 1)];
                        if (slot == head) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            Entry* prev = head;
                            while (prev->next != slot)
                                prev = prev->next;
                            memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                            prev->next = freeSlot;
                            memcpy_s(slot, sizeof(Entry), cur, sizeof(Entry));
                            slot->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        // re-check the init guard before releasing the old block
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
