// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates bucket array, reinserts old entries with collision handling)
// sub_1414cc760: BSTScatterTable (24-byte entry, 64-bit key) grow/rehash
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t val;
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
extern "C" void sub_1414cc760(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (medium) old capacity before grow
    Entry* oldEntries = self->entries;  // src: GUESS (medium) old bucket array
    uint32_t newSize = oldSize ? oldSize * 2 : 8;  // src: GUESS (medium) doubled capacity, minimum 8

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(Entry) * (uint64_t)newSize, 0, false);  // src: GUESS (medium) new bucket array

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Link every new slot's next pointer to null.
    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (high) walks next fields, stride 24 bytes
        uint32_t count = newSize;  // src: GUESS (high) loop counter
        do {
            *pNext = nullptr;
            pNext += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        // Reinsert each live entry from the old table.
        for (Entry* it = oldEntries; oldSize; ++it) {  // src: GUESS (medium) iterator over old buckets
            --oldSize;
            if (it->next != nullptr) {
                unsigned firstHash;  // src: GUESS (medium) hash of key
                BSCRC32_CRC_8Bytes(&firstHash, it->key);
                Entry* table = self->entries;  // src: GUESS (medium) current bucket array
                if (table) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) bucket index mask
                    Entry* target = &table[firstHash & mask];  // src: GUESS (medium) home bucket
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: find a free slot scanning down from lastFree.
                        uint32_t fc = self->freeCount;  // src: GUESS (medium) free slot count
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found
                        if (fc) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium) scan cursor
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                Entry* cand = &table[lf];  // src: GUESS (medium) scan candidate
                                if (cand->next == nullptr)
                                    freeEntry = cand;
                            } while (!freeEntry);
                            self->freeCount = fc - 1;
                        }

                        unsigned relocHash;  // src: GUESS (medium) hash of the displaced key
                        BSCRC32_CRC_8Bytes(&relocHash, target->key);
                        Entry* Natural = &table[relocHash & (self->size - 1)];  // src: GUESS (medium) displaced key's home bucket
                        if (target == Natural) {
                            if (freeEntry) {
                                *freeEntry = *it;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // Walk the chain to find the predecessor of target.
                            for (Entry* j = Natural->next; j != target; j = j->next)  // src: GUESS (medium) chain walk
                                Natural = j;
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            Natural->next = freeEntry;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
