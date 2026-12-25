// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, allocates new array, reinserts old entries, frees old table)
// sub_1408615d0: BSTScatterTable rehash/grow (24-byte entry, uint32_t key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

// sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde6a0 = MemoryManager::Deallocate (known names)
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad;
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
    Entry* table;
};

}  // namespace

extern "C" void sub_1408615d0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) old bucket count
    Entry* oldTable = self->table;  // src: GUESS (medium) old bucket array
    uint32_t newSize = oldSize ? oldSize * 2 : 8;  // src: GUESS (medium) new bucket count, doubled or 8

    // Lazy one-time init of the global allocator (state 2 == ready).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (medium) new bucket array
    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // Chain-link every new entry's next pointer to null.
    if (newTable && newSize) {
        Entry** pNext = &newTable->next;  // src: GUESS (low) cursor over next fields
        uint32_t count = newSize;  // src: GUESS (low) loop counter
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        for (Entry* i = oldTable; oldSize; ++i) {  // src: GUESS (medium) walks old entries
            --oldSize;
            if (i->next) {
                unsigned hash1;  // src: GUESS (low) hash of old key
                BSCRC32_CRC_4Bytes(&hash1, i->key);
                Entry* tbl = self->table;  // src: GUESS (low) current table
                if (tbl) {
                    uint32_t mask = self->size - 1;  // src: GUESS (medium) bucket mask
                    Entry* target = &tbl[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (target->next) {
                        uint32_t fc = self->freeCount;
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (low) free-slot scan cursor
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tbl[fo];  // src: GUESS (low) candidate slot
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }
                        unsigned hash2;  // src: GUESS (low) hash of occupant key
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &tbl[hash2 & (self->size - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *i;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* j = head->next; j != target; j = j->next)  // src: GUESS (low) walks chain to predecessor
                                head = j;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
                            *target = *i;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *i;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
