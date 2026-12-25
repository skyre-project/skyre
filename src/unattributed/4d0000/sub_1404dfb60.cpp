// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates, reinserts all live entries, frees old array)
// sub_1404dfb60: BSTScatterTable grow and rehash (24-byte entries, 64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int size;  // src: GUESS (medium) bucket count, power of two
    unsigned int freeCount;  // src: GUESS (medium) free slots remaining
    unsigned int lastFree;  // src: GUESS (medium) free-slot scan cursor
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}  // namespace

// Grows the table to double size (min 8), then reinserts every live entry.
extern "C" void sub_1404dfb60(Table* self) {
    unsigned int oldSize = self->size;  // src: GUESS (high) old bucket count
    Entry* oldEntries = self->entries;  // src: GUESS (high) old bucket array
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;

    // One-time init of the memory manager, guarded by DAT_14369ac98 == 2.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize * sizeof(Entry), 0, false);

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every next link in the new bucket array.
    if (newEntries && newSize) {
        Entry** nextPtr = &newEntries[0].next;  // src: GUESS (medium) walks next fields
        unsigned int count = newSize;  // src: GUESS (high) loop counter
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        for (Entry* p = oldEntries; oldSize; ++p) {  // src: GUESS (high) iterates old buckets
            --oldSize;
            if (p->next != nullptr) {
                unsigned int hash1;  // src: GUESS (medium) hash of key
                BSCRC32_CRC_8Bytes(&hash1, p->key);
                Entry* table = self->entries;  // src: GUESS (medium) current bucket array
                if (table) {
                    unsigned int mask = self->size - 1;  // src: GUESS (high) size mask
                    Entry* target = &table[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (target->next == nullptr) {
                        *target = *p;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned int freeCount = self->freeCount;  // src: GUESS (high) free slots
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free bucket found
                        if (freeCount) {
                            unsigned int lastFree = self->lastFree;  // src: GUESS (high) scan cursor
                            do {
                                lastFree = (lastFree - 1) & mask;
                                self->lastFree = lastFree;
                                Entry* cand = &table[lastFree];  // src: GUESS (medium) candidate slot
                                if (cand->next == nullptr) {
                                    freeEntry = cand;
                                }
                            } while (!freeEntry);
                            self->freeCount = freeCount - 1;
                        }

                        unsigned int hash2;  // src: GUESS (medium) hash of resident key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->size - 1)];  // src: GUESS (medium) resident's home bucket
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *p;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // Walk the chain from head to find the predecessor of target.
                            for (Entry* cur = head->next; cur != target; cur = cur->next) {  // src: GUESS (high) chain walk
                                head = cur;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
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
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
