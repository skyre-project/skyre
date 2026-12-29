// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, reinserts old entries, frees old array)
// sub_14086f520: BSTScatterTable 24-byte entry grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14086f520(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = self->entries;  // src: GUESS (high)
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) (doubles, min 8)

    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newCap, 0, false);  // src: GUESS (high)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every next pointer in the new array
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium)
        uint32_t count = newCap;  // src: GUESS (high)
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (!oldEntries)
        return;

    // reinsert each live entry from the old array
    for (Entry* it = oldEntries; oldCap; ++it) {  // src: GUESS (medium)
        --oldCap;
        if (!it->next)
            continue;

        unsigned entryHash;  // src: GUESS (medium) (hash of key)
        BSCRC32_CRC_8Bytes(&entryHash, it->key);
        Entry* table = self->entries;  // src: GUESS (high)
        if (!table)
            continue;

        uint32_t mask = self->capacity - 1;  // src: GUESS (high)
        Entry* bucket = &table[entryHash & mask];  // src: GUESS (medium) (home bucket)
        if (!bucket->next) {
            *bucket = *it;
            bucket->next = self->sentinel;
            --self->freeCount;
            continue;
        }

        // find a free slot scanning down from freeOffset
        uint32_t avail = self->freeCount;  // src: GUESS (high)
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (avail) {
            uint32_t idx = self->freeOffset;  // src: GUESS (high)
            do {
                idx = (idx - 1) & mask;
                self->freeOffset = idx;
                Entry* cand = &table[idx];  // src: GUESS (high)
                if (!cand->next)
                    freeSlot = cand;
            } while (!freeSlot);
            self->freeCount = avail - 1;
        }

        unsigned occupantHash;  // src: GUESS (medium) (hash of occupant key)
        BSCRC32_CRC_8Bytes(&occupantHash, bucket->key);
        Entry* head = &table[occupantHash & (self->capacity - 1)];  // src: GUESS (medium) (occupant home bucket)
        if (bucket == head) {
            if (freeSlot) {
                *freeSlot = *it;
                freeSlot->next = bucket->next;
                bucket->next = freeSlot;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
                freeSlot->next = bucket->next;
                bucket->next = nullptr;
            }
        } else {
            // walk the occupant's chain to find its predecessor
            for (Entry* cur = head->next; cur != bucket; cur = cur->next)  // src: GUESS (high)
                head = cur;
            if (freeSlot) {
                *freeSlot = *bucket;
            } else {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
            head->next = freeSlot;
            *bucket = *it;
            bucket->next = self->sentinel;
        }
    }

    // release the old array
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
}
