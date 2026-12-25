// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, allocates new 24-byte entry table, reinserts old live entries, frees old table)
// sub_1414cbfd0: BSTScatterTable grow and rehash (24-byte entries, 64-bit keys)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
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

extern "C" void sub_1414cbfd0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high)
    Entry* oldTable = self->table;  // src: GUESS (high)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high)

    // one-time init guard for the allocator
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);  // src: GUESS (high)

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    // clear the next link of every new entry
    if (newTable && newSize) {
        Entry** nextSlot = &newTable->next;  // src: GUESS (medium)
        uint32_t remaining = newSize;  // src: GUESS (medium)
        do {
            *nextSlot = nullptr;
            nextSlot += 3;
            --remaining;
        } while (remaining);
    }

    if (oldTable) {
        // reinsert every live entry of the old table
        for (Entry* entry = oldTable; oldSize; ++entry) {  // src: GUESS (medium)
            --oldSize;
            if (entry->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, entry->key);
                Entry* tab = self->table;  // src: GUESS (high)
                if (tab) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high)
                    Entry* target = &tab[hash1 & mask];  // src: GUESS (medium)
                    if (target->next == nullptr) {
                        *target = *entry;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // find a free slot by scanning down from freeOffset
                        uint32_t fc = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (fc) {
                            uint32_t fo = self->freeOffset;  // src: GUESS (medium)
                            do {
                                fo = (fo - 1) & mask;
                                self->freeOffset = fo;
                                Entry* cand = &tab[fo];  // src: GUESS (low)
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &tab[hash2 & (self->size - 1)];  // src: GUESS (medium)
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *entry;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // walk the chain to find the predecessor of target
                            for (Entry* n = head->next; n != target; n = n->next) {  // src: GUESS (medium)
                                head = n;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
                            *target = *entry;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // release the old table
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
