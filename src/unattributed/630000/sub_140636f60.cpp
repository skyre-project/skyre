// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates table, reinserts old entries, frees old buckets)
// sub_140636f60: BSTScatterTable grow and rehash (40-byte entries, 64-bit key hash)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t val1;
    uint64_t val2;
    uint64_t val3;
    Entry* next;
};

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

__forceinline void ConstructValue(Entry* dst /* src: GUESS (medium) */, const Entry* src /* src: GUESS (medium) */) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

__forceinline void InsertEntry(ScatterTable* self /* src: GUESS (medium) */, const Entry* item /* src: GUESS (medium) */) {
    unsigned h1;  // src: GUESS (low) hash of item key
    BSCRC32_CRC_8Bytes(&h1, item->key);
    Entry* table = self->table;
    if (!table)
        return;

    uint32_t mask = self->size - 1;
    Entry* target = &table[h1 & mask];  // src: GUESS (medium) bucket for item
    if (!target->next) {
        *target = *item;
        target->next = self->sentinel;
        --self->freeCount;
        return;
    }

    uint32_t freeCount = self->freeCount;  // src: GUESS (medium) free slot count
    Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found by scan
    if (freeCount) {
        uint32_t freeOffset = self->freeOffset;  // src: GUESS (medium) free scan cursor
        do {
            freeOffset = (freeOffset - 1) & mask;
            self->freeOffset = freeOffset;
            Entry* cand = &table[freeOffset];  // src: GUESS (low) scan candidate
            if (!cand->next)
                freeEntry = cand;
        } while (!freeEntry);
        self->freeCount = freeCount - 1;
    }

    unsigned h2;  // src: GUESS (low) hash of colliding key
    BSCRC32_CRC_8Bytes(&h2, target->key);
    Entry* existingBucket = &table[h2 & (self->size - 1)];  // src: GUESS (medium) home bucket of occupant
    if (target == existingBucket) {
        ConstructValue(freeEntry, item);
        freeEntry->next = target->next;
        target->next = freeEntry;
    } else {
        Entry* prev = existingBucket;  // src: GUESS (medium) chain predecessor of target
        for (Entry* cur = existingBucket->next; cur != target; cur = cur->next)  // src: GUESS (medium) chain walker
            prev = cur;
        ConstructValue(freeEntry, target);
        prev->next = freeEntry;
        *target = *item;
        target->next = self->sentinel;
    }
}

}  // namespace

extern "C" void sub_140636f60(ScatterTable* self /* src: GUESS (medium) */) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) bucket count before grow
    Entry* oldTable = self->table;  // src: GUESS (medium) bucket array before grow
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) doubled bucket count

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newTable = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newSize, 0, false);  // src: GUESS (medium) new bucket array

    self->table = newTable;
    self->size = newSize;
    self->freeCount = newSize;
    self->freeOffset = newSize;

    if (newTable && newSize) {
        Entry** pNext = &newTable[0].next;  // src: GUESS (medium) next-pointer cursor
        uint32_t count = newSize;  // src: GUESS (medium) remaining buckets to clear
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    if (oldTable) {
        Entry* cur = oldTable;  // src: GUESS (medium) old-bucket cursor
        if (oldSize) {
            do {
                --oldSize;
                if (cur->next)
                    InsertEntry(self, cur);
                ++cur;
            } while (oldSize);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldTable, false);
    }
}
