// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 8, reallocates entry array, rehashes old entries into new table)
// sub_1405353e0: grow and rehash a 64-bit-keyed BSTScatterTable (24-byte entries)
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

namespace {

struct ScatterEntry {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry* next;
};

struct ScatterTable {
    unsigned pad00;
    unsigned capacity;
    unsigned freeCount;
    unsigned lastFree;
    ScatterEntry* sentinel;
    unsigned long long pad18;
    ScatterEntry* entries;
};

}  // namespace

extern "C" void sub_1405353e0(ScatterTable* self) {
    unsigned oldCap = self->capacity;
    ScatterEntry* oldEntries = self->entries;
    unsigned newCap = oldCap ? (oldCap * 2) : 8;  // src: GUESS (medium) doubled capacity, minimum 8

    // DAT_14369ac98 == 2 appears to be a one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);

    ScatterEntry* newEntries = (ScatterEntry*)MemoryManager_Allocate_size_align_aligned(
        &MemoryManager_Instance_cbuffer, (unsigned long long)newCap * sizeof(ScatterEntry), 0, false);  // src: GUESS (medium) new bucket array

    self->entries = newEntries;
    self->capacity = newCap;
    self->freeCount = newCap;
    self->lastFree = newCap;

    // clear every entry's next link
    if (newEntries && newCap) {
        ScatterEntry** nextPtr = &newEntries->next;  // src: GUESS (high) walks the next field of each entry
        do {
            *nextPtr = nullptr;
            nextPtr += 3;
            --newCap;
        } while (newCap);
    }

    if (oldEntries) {
        for (ScatterEntry* cur = oldEntries; oldCap; ++cur) {  // src: GUESS (medium) current old entry
            --oldCap;
            if (cur->next) {
                unsigned hash1;  // src: GUESS (medium) hash of cur->key
                BSCRC32_CRC_8Bytes(&hash1, cur->key);
                ScatterEntry* table = self->entries;
                if (table) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (high) bucket index mask
                    ScatterEntry* target = &table[hash1 & mask];  // src: GUESS (medium) home bucket of cur
                    if (target->next) {
                        unsigned freeCnt = self->freeCount;  // src: GUESS (medium) free slot counter
                        ScatterEntry* freeSlot = nullptr;  // src: GUESS (medium) free slot found by backward scan
                        if (freeCnt) {
                            unsigned lf = self->lastFree;  // src: GUESS (medium) backward scan cursor
                            do {
                                lf = (lf - 1) & mask;
                                self->lastFree = lf;
                                ScatterEntry* cand = &table[lf];  // src: GUESS (medium) scan candidate
                                if (!cand->next)
                                    freeSlot = cand;
                            } while (!freeSlot);
                            self->freeCount = freeCnt - 1;
                        }

                        unsigned hash2;  // src: GUESS (medium) hash of the occupant's key
                        BSCRC32_CRC_8Bytes(&hash2, target->key);
                        ScatterEntry* natural = &table[hash2 & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
                        if (target == natural) {
                            // occupant is in its home bucket: chain the new entry through freeSlot
                            if (freeSlot) {
                                *freeSlot = *cur;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = target->next;
                            target->next = freeSlot;
                        } else {
                            // occupant is out of place: walk its chain to find the predecessor and move it
                            for (ScatterEntry* j = natural->next; j != target; j = j->next)  // src: GUESS (medium) chain walk
                                natural = j;
                            if (freeSlot) {
                                *freeSlot = *target;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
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

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);
    }
}
