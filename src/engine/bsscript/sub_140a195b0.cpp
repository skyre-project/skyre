// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates bucket array, rehashes old entries into new table)
// sub_140a195b0: BSTScatterTable grow/rehash for 24-byte entries (u64 key, u64 value, Node* next)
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
    uint64_t key;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

// Lazily initialises the memory manager singleton before use.
__forceinline char* GetMemoryManager() {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return (char*)&MemoryManager_Instance_cbuffer;
}

// Copies an entry; a null destination is treated as an invalid parameter.
__forceinline void CopyEntryChecked(Entry* dst, const Entry* src) {
    if (dst) {
        *dst = *src;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
}

}  // namespace

extern "C" void sub_140a195b0(Table* self) {
    uint32_t oldCap = self->capacity;  // src: GUESS (medium) old bucket count
    Entry* oldEntries = self->entries;  // src: GUESS (medium) old bucket array
    uint32_t newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (high) doubles, minimum 8

    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)GetMemoryManager(), sizeof(Entry) * (uint64_t)newCap, 0, false);  // src: GUESS (medium) new bucket array
    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // Clear every new entry's next pointer; entries are 24 bytes apart.
    if (newEntries && newCap) {
        Entry** nextPtr = &newEntries[0].next;  // src: GUESS (medium) walks next fields
        uint32_t count = newCap;  // src: GUESS (medium) remaining slots
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --count;
        } while (count);
    }

    if (oldEntries) {
        Entry* cur = oldEntries;  // src: GUESS (medium) current old entry
        for (; oldCap; ++cur) {
            --oldCap;
            if (cur->next) {
                unsigned h1;  // src: GUESS (low) hash of cur->key
                BSCRC32_CRC_8Bytes(&h1, cur->key);
                Entry* table = self->entries;  // src: GUESS (medium) new bucket array
                if (table) {
                    uint32_t mask = self->capacity - 1;  // src: GUESS (high) bucket mask
                    Entry* target = &table[h1 & mask];  // src: GUESS (medium) home bucket
                    if (target->next) {
                        uint32_t freeCount = self->freeCount;  // src: GUESS (medium) free slots left
                        Entry* freeSlot = nullptr;  // src: GUESS (medium) free slot found by scan
                        if (freeCount) {
                            uint32_t idx = self->lastFree;  // src: GUESS (medium) scan cursor
                            do {
                                idx = (idx - 1) & mask;
                                self->lastFree = idx;
                                Entry* cand = &table[idx];  // src: GUESS (low) candidate slot
                                if (!cand->next) {
                                    freeSlot = cand;
                                }
                            } while (!freeSlot);
                            self->freeCount = freeCount - 1;
                        }

                        unsigned h2;  // src: GUESS (low) hash of target->key
                        BSCRC32_CRC_8Bytes(&h2, target->key);
                        Entry* natural = &table[h2 & (self->capacity - 1)];  // src: GUESS (medium) natural bucket of occupant
                        if (target == natural) {
                            CopyEntryChecked(freeSlot, cur);
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // Walk the occupant's chain to find its predecessor.
                            for (Entry* j = natural->next; j != target; j = j->next) {  // src: GUESS (medium) chain walk
                                natural = j;
                            }
                            CopyEntryChecked(freeSlot, target);
                            natural->next = freeSlot;
                            *target = *cur;
                            target->next = self->sentinel;
                        }
                    } else {
                        *target = *cur;
                        target->next = self->sentinel;
                        --self->freeCount;
                    }
                }
            }
        }
        ((MemoryManager*)GetMemoryManager())->Deallocate(oldEntries, false);
    }
}
