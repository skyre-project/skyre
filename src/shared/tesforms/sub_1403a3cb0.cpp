// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries via chained scatter-table collision hand)
// sub_1403a3cb0: grows and rehashes a 24-byte-entry scatter table with 64-bit keys
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct ScatterEntry {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry* next;
};

struct ScatterTable {
    unsigned int pad00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    ScatterEntry* sentinel;
    unsigned long long pad18;
    ScatterEntry* entries;
};

// MemoryManager::Instance(): runs the one-time setup while the state word is not yet 2
__forceinline MemoryManager& Instance_1403a3cb0() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Instance_cbuffer;
}

// first free entry from the free cursor downward; null once the free count is used up
__forceinline ScatterEntry* FindFreeSlot_1403a3cb0(ScatterTable* self, ScatterEntry* table) {
    ScatterEntry* found = nullptr;
    unsigned int freeCount = self->freeCount;
    if (freeCount) {
        unsigned int mask = self->capacity - 1;
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            ScatterEntry* cand = &table[self->freeOffset];
            if (!cand->next) {
                found = cand;
            }
        } while (!found);
        self->freeCount = freeCount - 1;
    }
    return found;
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_3a3cb0.cpp)
extern "C" void sub_1403a3cb0(ScatterTable* self) {
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    ScatterEntry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) (doubles, minimum 8)

    ScatterEntry* newEntries = (ScatterEntry*)MemoryManager_Allocate_size_align_aligned(  // src: GUESS (medium)
        &Instance_1403a3cb0(), sizeof(ScatterEntry) * (unsigned long long)newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // Clear the next link of every new entry.
    if (newEntries) {
        ScatterEntry* init = newEntries;
        for (unsigned int i = newCap; i != 0; --i) {
            init->next = nullptr;
            ++init;
        }
    }

    // Reinsert the old entries into the new table.
    if (oldEntries) {
        ScatterEntry* cur = oldEntries;  // src: GUESS (medium)
        while (oldCap--) {
            if (cur->next) {
                unsigned int hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, cur->key);
                ScatterEntry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    ScatterEntry* dest = &table[hash & (self->capacity - 1)];  // src: GUESS (medium)
                    if (!dest->next) {
                        memcpy_s(dest, sizeof(ScatterEntry), cur, sizeof(ScatterEntry));
                        dest->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        ScatterEntry* freeSlot = FindFreeSlot_1403a3cb0(self, table);  // src: GUESS (medium)
                        unsigned int destHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&destHash, dest->key);
                        ScatterEntry* home = &table[destHash & (self->capacity - 1)];  // src: GUESS (medium)
                        if (dest == home) {
                            memcpy_s(freeSlot, sizeof(ScatterEntry), cur, sizeof(ScatterEntry));
                            freeSlot->next = dest->next;
                            dest->next = freeSlot;
                        } else {
                            // Walk the chain from home to find the predecessor of dest.
                            ScatterEntry* prev = home;
                            while (prev->next != dest) {
                                prev = prev->next;
                            }
                            memcpy_s(freeSlot, sizeof(ScatterEntry), dest, sizeof(ScatterEntry));
                            prev->next = freeSlot;
                            memcpy_s(dest, sizeof(ScatterEntry), cur, sizeof(ScatterEntry));
                            dest->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }

        // Release the old block through the allocator.
        Instance_1403a3cb0().Deallocate(oldEntries, false);
    }
}
