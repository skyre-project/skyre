// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new table, reinserts entries, frees old table)
// sub_140542500: grows and rehashes a 24-byte-entry BSTScatterTable
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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
    uint64_t value;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140542500(ScatterTable* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldTable = self->table;  // src: GUESS (medium)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium)

    // one-time init guard for the allocator
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (size_t)newCap, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every entry's next link in the new table
    if (newTable && newCap) {
        Entry** nextPtr = &newTable->next;  // src: GUESS (low)
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --newCap;
        } while (newCap);
    }

    // reinsert live entries from the old table
    if (oldTable) {
        for (Entry* it = oldTable; oldCap; ++it) {  // src: GUESS (medium)
            --oldCap;
            if (it->next != nullptr) {
                unsigned keyHashPrimary;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&keyHashPrimary, it->key);
                Entry* tbl = self->table;  // src: GUESS (medium)
                if (tbl) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* target = &tbl[keyHashPrimary & mask];  // src: GUESS (medium)
                    if (target->next != nullptr) {
                        // collision: take a free slot from the back of the table
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t idx = self->freeOffset;  // src: GUESS (medium)
                            Entry* cand;  // src: GUESS (medium)
                            do {
                                idx = (idx - 1) & mask;
                                self->freeOffset = idx;
                                cand = &tbl[idx];
                                if (cand->next != nullptr)
                                    cand = freeEntry;
                                freeEntry = cand;
                            } while (!cand);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned keyHashNatural;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&keyHashNatural, target->key);
                        Entry* natural = &tbl[keyHashNatural & (self->capacity - 1)];  // src: GUESS (medium)
                        if (target == natural) {
                            memcpy_s(freeEntry, sizeof(Entry), it, sizeof(Entry));
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // walk the chain from the natural slot to find the predecessor of target
                            for (Entry* cur = natural->next; cur != target; cur = cur->next)  // src: GUESS (medium)
                                natural = cur;
                            memcpy_s(freeEntry, sizeof(Entry), target, sizeof(Entry));
                            natural->next = freeEntry;
                            memcpy_s(target, sizeof(Entry), it, sizeof(Entry));
                            target->next = self->sentinel;
                        }
                    } else {
                        memcpy_s(target, sizeof(Entry), it, sizeof(Entry));
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        // release the old table
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
