// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates buckets, reinserts old entries with collision relocation, frees )
// sub_1409b1d70: BSTScatterTable (24-byte entry, 64-bit key) table grow and rehash
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

// sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde6a0 = MemoryManager::Deallocate
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
// sub_140ce25f0 = CRC32Calculator::SizeOf64 (hashes the 64-bit key into *out)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1409b1d70(ScatterTable* self /* src: GUESS (high) */) {
    unsigned int oldCap = self->capacity;  // src: GUESS (high) (old bucket count)
    Entry* oldTable = self->table;  // src: GUESS (high) (bucket array being replaced)
    unsigned int newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) (doubles, minimum 8)

    // Lazy one-time init of the memory manager before allocating.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newCap, 0, false);  // src: GUESS (high) (new bucket array)

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every bucket's next pointer.
    if (newTable && newCap) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) (walks the next-link of each bucket)
        unsigned int count = newCap;  // src: GUESS (medium) (loop counter)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    // Reinsert every live entry from the old table.
    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium) (current old entry)
        for (; oldCap; ++cur) {
            --oldCap;
            if (cur->next != nullptr) {
                unsigned int hash1;  // src: GUESS (medium) (home bucket hash of cur->key)
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* tbl = self->table;  // src: GUESS (medium) (new bucket array)
                if (tbl) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (high) (capacity-1 bucket mask)
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) (home bucket)
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: find a free slot, scanning down from lastFree.
                        unsigned int freeCnt = self->freeCount;  // src: GUESS (medium) (free slot count)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) (free slot found)
                        if (freeCnt) {
                            unsigned int idx = self->lastFree;  // src: GUESS (medium) (scan index)
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &tbl[idx];  // src: GUESS (medium) (candidate slot)
                                if (cand->next == nullptr)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned int hash2;  // src: GUESS (medium) (home bucket hash of occupant)
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->capacity - 1)];  // src: GUESS (medium) (occupant's home bucket)
                        if (target == head) {
                            // Occupant is in its home bucket: move the new entry to the free slot.
                            memcpy_s(freeEntry, sizeof(Entry), cur, sizeof(Entry));
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // Occupant is out of place: find its predecessor and relocate it.
                            for (Entry* j = head->next; j != target; j = j->next)  // src: GUESS (medium) (walks chain to predecessor)
                                head = j;
                            memcpy_s(freeEntry, sizeof(Entry), target, sizeof(Entry));
                            head->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // Release the old bucket array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
