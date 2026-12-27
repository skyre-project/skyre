// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates entries, rehashes old entries via CRC32 key hash with free-slot scan)
// sub_140f539a0: grow and rehash a 24-byte-entry 64-bit-key scatter table
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0


namespace {

struct Entry {
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

namespace {

// MemoryManager::Instance(): runs the one-time setup while the state word is not 2, then hands out the allocator
inline MemoryManager* Instance_140f539a0() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return &MemoryManager_Instance_cbuffer;
}

// the free-slot scan: walks down from the last handed-out slot to the next empty one, nullptr when none is left
inline Entry* FindFreeSlot_140f539a0(Table* self, Entry* table) {
    Entry* freeSlot = nullptr;  // src: GUESS (medium)
    uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
    if (freeCnt) {
        uint32_t mask = self->size - 1;  // src: GUESS (medium)
        do {
            self->freeOffset = (self->freeOffset - 1) & mask;
            Entry* cand = &table[self->freeOffset];  // src: GUESS (low)
            if (!cand->next) {
                freeSlot = cand;
            }
        } while (!freeSlot);
        self->freeCount = freeCnt - 1;
    }
    return freeSlot;
}

}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_f539a0.cpp)
extern "C" void sub_140f539a0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(Instance_140f539a0(), (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newEntries) {
        Entry* pInit = newEntries;
        for (uint32_t i = newSize; i != 0; --i) {
            pInit->next = nullptr;
            ++pInit;
        }
    }

    if (oldEntries) {
        // every live old entry goes to its CRC slot, or to a free slot when that slot is taken
        Entry* cur = oldEntries;
        while (oldSize--) {
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    Entry* target = &table[hash1 & (self->size - 1)];  // src: GUESS (medium)
                    if (!target->next) {
                        memcpy_s(target, sizeof(Entry), cur, sizeof(Entry));
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        Entry* freeSlot = FindFreeSlot_140f539a0(self, table);  // src: GUESS (medium)
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* prev = &table[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == prev) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            while (prev->next != target) {
                                prev = prev->next;
                            }
                            memcpy_s(freeSlot, sizeof(Entry), target, sizeof(Entry));
                            prev->next = freeSlot;
                            memcpy_s(target, sizeof(Entry), cur, sizeof(Entry));
                            target->next = self->sentinel;
                        }
                    }
                }
            }
            ++cur;
        }
        Instance_140f539a0()->Deallocate(oldEntries, false);
    }
}
