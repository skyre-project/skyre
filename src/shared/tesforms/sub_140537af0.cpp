// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, reallocates 16-byte entries, rehashes old live entries into new table)
// sub_140537af0: grow and rehash a 16-byte-entry BSTScatterTable (64-bit key)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {

struct Entry {
    uint64_t key;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140537af0(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium)

    // table is only grown once the one-time init flag is set
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newSize << 4, 0, false);  // src: GUESS (medium)
    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // clear every next link in the new table
    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (low)
        uint32_t count = newSize;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 2;
            --count;
        } while (count);
    }

    if (!oldEntries) {
        return;
    }

    // rehash every live entry from the old table into the new one
    Entry* cur = oldEntries;  // src: GUESS (medium)
    for (; oldSize; ++cur) {
        --oldSize;
        if (!cur->next) {
            continue;
        }

        unsigned keyHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&keyHash, cur->key);
        Entry* table = self->entries;  // src: GUESS (medium)
        if (!table) {
            continue;
        }

        uint32_t mask = self->size - 1;  // src: GUESS (medium)
        Entry* target = &table[keyHash & mask];  // src: GUESS (medium)
        if (!target->next) {
            *(__m128i*)target = _mm_loadu_si128((const __m128i*)cur);
            target->next = self->sentinel;
            --self->freeCount;
            continue;
        }

        // no free slot is found by scanning backwards from lastFree
        uint32_t freeCnt = self->freeCount;  // src: GUESS (medium)
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (freeCnt) {
            uint32_t lf = self->lastFree;  // src: GUESS (low)
            do {
                lf = (lf - 1) & mask;
                Entry* cand = &table[lf];  // src: GUESS (low)
                self->lastFree = lf;
                if (cand->next) {
                    cand = freeSlot;
                }
                freeSlot = cand;
            } while (!freeSlot);
            self->freeCount = freeCnt - 1;
        }

        unsigned homeHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&homeHash, target->key);
        Entry* head = &table[homeHash & (self->size - 1)];  // src: GUESS (medium)
        if (target == head) {
            if (freeSlot) {
                *(__m128i*)freeSlot = _mm_loadu_si128((const __m128i*)cur);
                freeSlot->next = target->next;
                target->next = freeSlot;
            } else {
                *_errno() = 22;
                _invalid_parameter_noinfo();
                freeSlot->next = target->next;
                target->next = freeSlot;
            }
        } else {
            // walk the chain from the home slot to find the predecessor of target
            for (Entry* j = head->next; j != target; j = j->next) {  // src: GUESS (medium)
                head = j;
            }
            if (freeSlot) {
                *(__m128i*)freeSlot = _mm_loadu_si128((const __m128i*)target);
            } else {
                *_errno() = 22;
                _invalid_parameter_noinfo();
            }
            head->next = freeSlot;
            *(__m128i*)target = _mm_loadu_si128((const __m128i*)cur);
            target->next = self->sentinel;
        }
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
}
