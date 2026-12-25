// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates 24-byte entries via MemoryManager, rehashes old entries with collision)
// sub_140564e40: BSTScatterTable grow and rehash (24-byte entries, 64-bit key hash sub_140ce25f0)
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    uint64_t key;
    uint64_t value;
    Entry* next;
};

struct Table {
    uint32_t pad00;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void sub_140564e40(Table* self) {
    uint32_t oldSize = self->size;  // src: GUESS (high) read from self->size before regrow
    Entry* oldEntries = self->entries;  // src: GUESS (high) read from self->entries before regrow
    uint32_t newSize = oldSize ? (oldSize * 2) : 8;  // src: GUESS (medium) doubled, minimum 8

    // Lazy one-time init guard for the memory manager.
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * newSize, 0, false);  // src: GUESS (high) allocation of newSize 24-byte entries

    self->entries = newEntries;
    self->size = newSize;
    self->freeCount = newSize;
    self->lastFree = newSize;

    // Clear every new entry's next link so all buckets start empty.
    if (newEntries && newSize) {
        Entry** pNext = &newEntries[0].next;  // src: GUESS (medium) cursor over next links
        uint32_t count = newSize;  // src: GUESS (high) loop counter
        do {
            *pNext = nullptr;
            pNext = (Entry**)((char*)pNext + sizeof(Entry));
            --count;
        } while (count);
    }

    // Reinsert every occupied entry from the old table into the new one.
    if (oldEntries) {
        for (Entry* it = oldEntries; oldSize; ++it) {  // src: GUESS (high) walks old entries
            --oldSize;
            if (it->next != nullptr) {
                unsigned hash = 0;  // src: GUESS (medium) hash of the entry key
                BSCRC32_CRC_8Bytes(&hash, it->key);
                Entry* table = self->entries;  // src: GUESS (medium) current bucket array
                if (table) {
                    uint32_t mask = self->size - 1;  // src: GUESS (high) bucket index mask
                    Entry* target = &table[hash & mask];  // src: GUESS (medium) home bucket
                    if (target->next == nullptr) {
                        *target = *it;
                        target->next = self->sentinel;
                        --self->freeCount;
                    } else {
                        // Collision: find a free slot, scanning downward from lastFree.
                        uint32_t fc = self->freeCount;  // src: GUESS (medium) free slots remaining
                        Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found
                        if (fc) {
                            uint32_t lf = self->lastFree;  // src: GUESS (medium) scan cursor
                            Entry* cand;  // src: GUESS (low) candidate free slot
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                cand = &table[lf];
                                if (cand->next != nullptr) {
                                    cand = freeEntry;
                                }
                                freeEntry = cand;
                            } while (!cand);
                            self->freeCount = fc - 1;
                        }

                        unsigned collidedHash = 0;  // src: GUESS (medium) hash of the resident key
                        BSCRC32_CRC_8Bytes(&collidedHash, target->key);
                        Entry* prev = &table[collidedHash & (self->size - 1)];  // src: GUESS (medium) home bucket of resident entry
                        if (target == prev) {
                            // Resident entry belongs here, so the new entry moves to the free slot.
                            if (freeEntry) {
                                *freeEntry = *it;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeEntry->next = target->next;
                            target->next = freeEntry;
                        } else {
                            // Resident entry is out of its home chain: relink it into the free slot.
                            for (Entry* cur = prev->next; cur != target; cur = cur->next) {  // src: GUESS (medium) walks chain to predecessor
                                prev = cur;
                            }
                            if (freeEntry) {
                                *freeEntry = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->next = freeEntry;
                            *target = *it;
                            target->next = self->sentinel;
                        }
                    }
                }
            }
        }

        // Release the old bucket array.
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
