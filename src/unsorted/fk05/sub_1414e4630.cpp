// name: BSTScrapHashMap::Grow  // src: GUESS (confidence: medium) (doubles size from 8, allocates new entries via ScrapHeap, rehashes old entries, then frees old block)
// sub_1414e4630: BSTScrapHashMap (80-byte entry, u64 key) grow and rehash
#include "types/ScrapHeap.h"
#include <stdint.h>

typedef unsigned long long u64;
struct ScrapHeap;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    u64 key;
    u64 payload[8];
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    ScrapHeap* heap;
    Entry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1414e4630(Table* self) {
    uint32_t oldSize = self->size;
    Entry* oldEntries = self->entries;
    uint32_t newSize = oldSize ? oldSize * 2 : 8;

    Entry* newEntries = (Entry*)self->heap->Allocate((u64)newSize * sizeof(Entry), 8);
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;
        uint32_t count = newSize;
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldEntries) {
        for (Entry* cur = oldEntries; oldSize; ++cur) {
            --oldSize;
            if (cur->next) {
                unsigned keyHash;
                BSCRC32_CRC_8Bytes(&keyHash, cur->key);
                Entry* table = self->entries;
                if (table) {
                    uint32_t mask = self->size - 1;
                    Entry* slot = &table[keyHash & mask];
                    if (slot->next) {
                        uint32_t freeCnt = self->freeCount;
                        Entry* freeSlot = nullptr;
                        if (freeCnt) {
                            uint32_t idx = self->freeOffset;
                            do {
                                idx = (idx - 1) & mask;
                                self->freeOffset = idx;
                                Entry* cand = &table[idx];
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned occupantHash;
                        BSCRC32_CRC_8Bytes(&occupantHash, slot->key);
                        Entry* prev = &table[occupantHash & (self->size - 1)];
                        if (slot == prev) {
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = slot->next;
                            slot->next = freeSlot;
                        } else {
                            for (Entry* j = prev->next; j != slot; j = j->next)
                                prev = j;
                            if (freeSlot) {
                                *freeSlot = *slot;
                            } else {
                                *_errno() = 22;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeSlot;
                            *slot = *cur;
                            slot->next = self->sentinel;
                        }
                    } else {
                        *slot = *cur;
                        slot->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        self->heap->Deallocate((u64)oldEntries);
    }
}
