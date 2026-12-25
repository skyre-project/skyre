// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket array, reallocates via MemoryManager, rehashes entries into new table, frees old)
// sub_14106a720: BSTScatterTable (64-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <errno.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct EntryVal {
    uint64_t key;
    uint64_t data[6];
};

struct Entry {
    EntryVal val;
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

__forceinline void copy_val(EntryVal* dst, const EntryVal* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = EINVAL;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_14106a720(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldTable = self->table;
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // grow by 2x, minimum 8

    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 6, 0, false);  // src: GUESS (medium)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every new bucket's next pointer
    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium)
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // rehash live entries from the old table into the new one
    if (oldTable) {
        Entry* oldEntry = oldTable;  // src: GUESS (medium)
        for (uint32_t remaining = oldSize; remaining != 0; ++oldEntry) {  // src: GUESS (medium)
            --remaining;
            if (oldEntry->next != nullptr) {
                unsigned hash = 0;
                BSCRC32_CRC_8Bytes(&hash, oldEntry->val.key);
                Entry* tbl = self->table;
                if (tbl) {
                    uint32_t mask = self->size - 1;
                    Entry* target = &tbl[hash & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        // home bucket is free, drop the entry straight in
                        target->val = oldEntry->val;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // collision: take a free slot from the back of the table
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium)
                            do {
                                uint32_t idx = (lf - 1) & mask;  // src: GUESS (medium)
                                Entry* cand = &tbl[idx];  // src: GUESS (medium)
                                lf = idx;
                                self->lastFree = idx;
                                if (cand->next != nullptr) {
                                    cand = freeEntry;
                                }
                                freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned existingHash = 0;
                        BSCRC32_CRC_8Bytes(&existingHash, target->val.key);
                        Entry* head = &tbl[existingHash & (self->size - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            // occupant belongs here, chain new entry behind it
                            copy_val(&freeEntry->val, &oldEntry->val);
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // occupant is misplaced, move it to the free slot
                            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (medium)
                                head = j;
                            }
                            copy_val(&freeEntry->val, &target->val);
                            freeEntry->next = target->next;
                            head->next = freeEntry;
                            target->val = oldEntry->val;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // release the old bucket array
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
