// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates bucket array, reinserts old entries, frees old array)
// sub_1409b87d0: BSTScatterTable grow/rehash (24-byte entries, 32-bit key hash via sub_140ce2570)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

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
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" void sub_1409b87d0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Entry* oldEntries = self->entries;  // src: GUESS (medium) old bucket array
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) doubled capacity, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (medium) new bucket array
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (high) walks next links to clear them
        uint32_t count = newCap;  // src: GUESS (high) loop counter
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        for (Entry* it = oldEntries; oldCap; ++it) {  // src: GUESS (medium) iterator over old entries
            --oldCap;
            if (it->next != nullptr) {
                unsigned hash1;  // src: GUESS (medium) hash of the entry key
                BSCRC32_CRC_4Bytes(&hash1, it->key);
                Entry* table = self->entries;  // src: GUESS (medium) current bucket array
                if (table) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (high) capacity - 1
                    Entry* target = &table[hash1 & mask];  // src: GUESS (medium) home bucket of the entry
                    if (target->next != nullptr) {
                        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium) free slots remaining
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) free slot found by backward scan
                        if (freeCnt) {
                            uint32_t offset = self->freeOffset;  // src: GUESS (medium) free scan cursor
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &table[offset];  // src: GUESS (medium) candidate free slot
                                if (cand->next == nullptr) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_4Bytes(&hash2, target->key);
                        Entry* head = &table[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (target == head) {
                            if (freeSlot) {
                                *freeSlot = *it;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            for (Entry* cur = head->next; cur != target; cur = cur->next) {  // src: GUESS (medium) walk chain to find predecessor
                                head = cur;
                            }
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            head->next = freeSlot;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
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
