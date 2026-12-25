// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries via MemoryManager, rehashes old live entries into new buckets)
// sub_1411f2260: BSTScatterTable (24-byte entry, 64-bit key) grow and rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned long long key;
    unsigned long long value;
    Entry* next;
};

struct ScatterTable {
    unsigned int pad00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeOffset;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

__forceinline void CopyEntryChecked(Entry* dst, const Entry* src) {
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    } else {
        *dst = *src;
    }
}

}  // namespace

extern "C" void sub_1411f2260(ScatterTable* self) {
    unsigned int oldCap = self->capacity;  // src: GUESS (medium)
    Entry* oldEntries = self->entries;  // src: GUESS (medium)
    unsigned int newCap = oldCap * 2;  // src: GUESS (medium)
    if (!oldCap)
        newCap = 8;

    // lazy-init the allocator guard before allocating the new bucket array
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (unsigned long long)newCap, 0, false);  // src: GUESS (medium)

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->freeOffset = newCap;

    // clear every entry's next link in the new array
    if (newEntries && newCap) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium)
        do {
            *pNext = nullptr;
            pNext += 3;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        // reinsert every live entry from the old array
        for (Entry* it = oldEntries; oldCap; ++it) {  // src: GUESS (medium)
            --oldCap;
            if (it->next) {
                unsigned int hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, it->key);
                Entry* table = self->entries;  // src: GUESS (medium)
                if (table) {
                    unsigned int mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* bucket = &table[hash1 & mask];  // src: GUESS (medium)
                    if (bucket->next) {
                        unsigned int freeCnt = self->freeCount;  // src: GUESS (medium)
                        Entry* freeEntry = nullptr;  // src: GUESS (medium)
                        if (freeCnt) {
                            // scan downward from freeOffset for an empty slot
                            unsigned int offset = self->freeOffset;  // src: GUESS (medium)
                            do {
                                offset = (offset - 1) & mask;
                                self->freeOffset = offset;
                                Entry* cand = &table[offset];  // src: GUESS (medium)
                                if (!cand->next)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned int hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, bucket->key);
                        Entry* otherBucket = &table[hash2 & (self->capacity - 1)];  // src: GUESS (medium)
                        if (bucket == otherBucket) {
                            CopyEntryChecked(freeEntry, it);
                            freeEntry->next = bucket->next;
                            bucket->next = freeEntry;
                        } else {
                            for (Entry* next = otherBucket->next; next != bucket; next = next->next)  // src: GUESS (medium)
                                otherBucket = next;
                            CopyEntryChecked(freeEntry, bucket);
                            otherBucket->next = freeEntry;
                            *bucket = *it;
                            bucket->next = self->sentinel;
                        }
                    } else {
                        *bucket = *it;
                        bucket->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }

        // release the old bucket array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
