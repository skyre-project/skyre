// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, allocates new 24-byte bucket array, rehashes old entries with free-slot scan)
// sub_1401fe3d0: BSTScatterTable rehash/grow (24-byte bucket entries, uint32 key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    uint32_t key;
    uint32_t pad4;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_1401fe3d0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (high) capacity before grow
    Entry* oldEntries = self->entries;  // src: GUESS (high) bucket array before grow
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) doubled, min 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (medium) new bucket array

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** nextPtr = &newEntries[0].next;  // src: GUESS (medium) walks the next-link of each slot
        uint32_t count = newCap;  // src: GUESS (medium) slots left to clear
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (high) iterator over old buckets
        if (oldCap) {
            do {
                --oldCap;
                if (cur->next != nullptr) {
                    unsigned hash1;  // src: GUESS (medium) home bucket hash
                    BSCRC32_CRC_4Bytes(&hash1, cur->key);
                    Entry* table = self->entries;  // src: GUESS (high) new bucket array
                    if (table) {
                        uint32_t mask = self->capacity - 1;  // src: GUESS (high) capacity-1 index mask
                        Entry* target = &table[hash1 & mask];  // src: GUESS (medium) home slot in new table
                        if (target->next == nullptr) {
                            *target = *cur;
                            target->next = self->sentinel;
                            --self->freeCount;
                        } else {
                            uint32_t freeLeft = self->freeCount;  // src: GUESS (medium) free slots remaining
                            Entry* freeSlot = nullptr;  // src: GUESS (medium) free slot found by backward scan
                            if (freeLeft) {
                                uint32_t offset = self->freeOffset;  // src: GUESS (medium) free-scan cursor
                                do {
                                    offset = (offset - 1) & mask;
                                    self->freeOffset = offset;
                                    Entry* cand = &table[offset];  // src: GUESS (low) scan candidate
                                    if (cand->next != nullptr) {
                                        cand = freeSlot;
                                    }
                                    freeSlot = cand;
                                } while (!freeSlot);
                                self->freeCount = freeLeft - 1;
                            }

                            unsigned hash2;  // src: GUESS (medium) hash of the displaced entry
                            BSCRC32_CRC_4Bytes(&hash2, target->key);
                            Entry* head = &table[hash2 & (self->capacity - 1)];  // src: GUESS (medium) home bucket of displaced entry
                            if (target == head) {
                                if (freeSlot) {
                                    *freeSlot = *cur;
                                    freeSlot->next = target->next;
                                    target->next = freeSlot;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                    freeSlot->next = target->next;
                                    target->next = freeSlot;
                                }
                            } else {
                                for (Entry* n = head->next; n != target; n = n->next) {  // src: GUESS (medium) finds predecessor of target in chain
                                    head = n;
                                }
                                if (freeSlot) {
                                    *freeSlot = *target;
                                } else {
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                head->next = freeSlot;
                                *target = *cur;
                                target->next = self->sentinel;
                            }
                        }
                    }
                }
                ++cur;
            } while (oldCap);
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
