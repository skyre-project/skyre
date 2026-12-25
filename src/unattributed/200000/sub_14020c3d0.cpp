// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates array, rehashes old entries, frees old table; called from InsertOr)
// sub_14020c3d0: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    struct Value {
        uint64_t k;
        uint64_t v;
    } value;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

__forceinline void CopyEntry(Entry* dst, const Entry* src) {
    memcpy_s(&dst->value, sizeof(Entry::Value), &src->value, sizeof(Entry::Value));
    dst->next = src->next;
}

}  // namespace

extern "C" void sub_14020c3d0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high) saved before the table is replaced
    Entry* oldTable = self->table;  // src: GUESS (high) saved so entries can be rehashed
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) doubles, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);  // src: GUESS (high) allocation for the new bucket array

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every entry's next link in the new array
    if (newTable && newSize) {
        Entry** pNext = &newTable->next;  // src: GUESS (medium) walks the next-link of each entry
        uint32_t count = newSize;  // src: GUESS (medium) remaining entries to clear
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* p = oldTable;  // src: GUESS (medium) cursor over the old bucket array
        for (; oldSize; --oldSize, ++p) {
            if (p->next != nullptr) {
                unsigned hash;  // src: GUESS (medium) hash of the key, filled by sub_140ce25f0
                BSCRC32_CRC_8Bytes(&hash, p->value.k);
                Entry* tab = self->table;  // src: GUESS (medium) new bucket array
                if (tab) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) power-of-two bucket mask
                    Entry* target = &tab[hash & mask];  // src: GUESS (medium) home bucket for the key
                    if (target->next == nullptr) {
                        *target = *p;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        uint32_t fc = self->freeCount;  // src: GUESS (medium) free slots remaining
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot used for displaced entry
                        if (fc) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium) scan position for free slots
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &tab[lf];  // src: GUESS (medium) candidate free slot
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned existingHash;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_8Bytes(&existingHash, target->value.k);
                        Entry* buckle = &tab[existingHash & (self->size - 1)];  // src: GUESS (medium) home bucket of the occupant
                        if (target == buckle) {
                            CopyEntry(freeEntry, p);
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* cur = buckle->next; cur != target; cur = cur->next) {  // src: GUESS (medium) finds the predecessor of target in its chain
                                buckle = cur;
                            }
                            CopyEntry(freeEntry, target);
                            buckle->next = freeEntry;
                            *target = *p;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
