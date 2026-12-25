// name: BSTScatterTable<u64,u64>::Resize  // src: GUESS (confidence: high) (doubles bucket count, allocates new array, rehashes old entries, frees old table)
// sub_1407b6930: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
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
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad0;
    unsigned int size;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* table;
};

}  // namespace

extern "C" void sub_1407b6930(ScatterTable* self) {
    unsigned int oldSize = self->size;  // src: GUESS (high) bucket count before grow
    Entry* oldTable = self->table;  // src: GUESS (high) bucket array being replaced
    unsigned int newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (high) doubled, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);  // src: GUESS (high) new bucket array

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) walks the next fields
        unsigned int count = newSize;  // src: GUESS (medium) entries left to clear
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (high) iterator over old buckets
        for (; oldSize; ++cur) {
            --oldSize;
            if (cur->next != nullptr) {
                unsigned int hash1;  // src: GUESS (medium) hash of cur->key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                Entry* table = self->table;  // src: GUESS (medium) current table
                if (table) {
                    unsigned int mask = self->size - 1;  // src: GUESS (high) bucket mask
                    Entry* target = &table[hash1 & mask];  // src: GUESS (medium) home bucket
                    if (target->next == nullptr) {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        unsigned int freeCount = self->freeCount;  // src: GUESS (medium) free slots left
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found by scan
                        if (freeCount) {
                            unsigned int lastFree = self->lastFree;  // src: GUESS (medium) free-scan cursor
                            do {
                                lastFree = (lastFree - 1) & mask;
                                self->lastFree = lastFree;
                                Entry* cand = &table[lastFree];  // src: GUESS (low) scanned slot
                                if (cand->next == nullptr)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCount - 1;
                        }

                        unsigned int hash2;  // src: GUESS (medium) hash of colliding key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->size - 1)];  // src: GUESS (medium) home bucket of occupant
                        if (target == head) {
                            if (freeEntry) {
                                *freeEntry = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            for (Entry* next = head->next; next != target; next = next->next)  // src: GUESS (medium) chain walker
                                head = next;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeEntry;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
