// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes live nodes, frees old array)
// sub_1410bf460: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410bf460(Table* self) {
    uint32_t oldCap = self->capacity;
    Entry* oldEntries = self->entries;
    // Capacity doubles; the first allocation uses 8 slots.
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;

    // One-time init guard for the allocator singleton.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every next link so the new table starts with no chains.
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;
        uint32_t c = newCap;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --c;
        } while (c);
    }

    // Reinsert every live entry from the old table into the new one.
    if (oldEntries) {
        Entry* cur = oldEntries;
        while (oldCap) {
            --oldCap;
            if (cur->next) {
                unsigned hash;
                BSCRC32_CRC_8Bytes(&hash, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->capacity - 1;
                    Entry* slot = &table[hash & mask];
                    if (slot->next) {
                        // Collision: find a free slot scanning downward from lastFree.
                        uint32_t fc = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (fc) {
                            uint32_t lf = self->lastFree;
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = fc - 1;
                        }
                        unsigned altHash;
                        BSCRC32_CRC_8Bytes(&altHash, slot->key);
                        Entry* head = &table[altHash & (self->capacity - 1)];
                        if (slot == head) {
                            memcpy_s(freeSlot, sizeof(Entry), cur, sizeof(Entry));
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* n = head->next; n != slot; n = n->next)
                                head = n;
                            memcpy_s(freeSlot, sizeof(Entry), slot, sizeof(Entry));
                            head->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
            ++cur;
        }
        // Release the old entry array through the same allocator guard.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
