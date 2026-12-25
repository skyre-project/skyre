// name: ScatterMap::Resize  // src: GUESS (confidence: high) (doubles capacity, reallocates entry array, re-inserts old entries, frees old array; called from Scat)
// sub_140edd120 -- grow/rehash of the chained scatter hash table {+4 capacity, +8 free count, +0xc free cursor,
// +0x10 end sentinel, +0x20 24-byte entries {key, value, next}}. Allocates a new entry array (capacity doubled,
// 0x100 when empty; every next cleared), then re-inserts every occupied old entry (home slot if free, else a
// free slot found by walking the cursor downward, relocating a displaced foreign chain member when the
// occupant is not at its own home), and frees the old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <emmintrin.h>
#include <stdlib.h>
#include <errno.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};
}

extern "C" void sub_140edd120(clib::BSTScatterTableBody* self) {
    int oldCapacity = self->capacity;  // src: GUESS (high)
    Entry* oldEntries = (Entry*)self->entries;  // src: GUESS (high)
    unsigned newCapacity;  // src: GUESS (high)
    if (oldCapacity)
        newCapacity = 2 * oldCapacity;
    else
        newCapacity = 0x100;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Entry* newEntries = (Entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCapacity, 0, false);  // src: GUESS (high)
    self->entries = newEntries;
    self->capacity = newCapacity;
    self->free = newCapacity;
    self->good = newCapacity;
    if (newEntries && newCapacity) {
        Entry* cursor = newEntries;  // src: GUESS (medium)
        do {
            cursor->next = 0;
            ++cursor;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldEntries) {
        for (Entry* oldEntry = oldEntries; oldCapacity; ++oldEntry) {  // src: GUESS (medium)
            --oldCapacity;
            if (oldEntry->next) {
                unsigned hashHome, hashOccupant;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hashHome, oldEntry->key);
                Entry* entries = (Entry*)self->entries;  // src: GUESS (medium)
                if (entries) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    Entry* home = entries + (hashHome & (unsigned)mask);  // src: GUESS (medium)
                    if (!home->next) {
                        *(__m128i*)home = *(__m128i*)oldEntry;
                        home->next = oldEntry->next;
                        home->next = (Entry*)self->sentinel;
                        --*(int*)&self->free;
                    } else {
                        int freeCount = self->free;  // src: GUESS (medium)
                        Entry* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIndex = self->good;  // src: GUESS (medium)
                            Entry* candidate;  // src: GUESS (medium)
                            do {
                                freeIndex = mask & (freeIndex - 1);
                                self->good = freeIndex;
                                candidate = entries + freeIndex;
                                if (candidate->next) candidate = freeSlot;
                                freeSlot = candidate;
                            } while (!candidate);
                            self->free = freeCount - 1;
                        }
                        BSCRC32_CRC_8Bytes(&hashOccupant, home->key);
                        Entry* occupantHome = entries + (hashOccupant & (unsigned)(self->capacity - 1));  // src: GUESS (medium)
                        if (home == occupantHome) {
                            if (freeSlot) {
                                *(__m128i*)freeSlot = *(__m128i*)oldEntry;
                                freeSlot->next = oldEntry->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeSlot->next = home->next;
                            home->next = freeSlot;
                        } else {
                            for (Entry* chain = occupantHome->next; chain != home; chain = chain->next) occupantHome = chain;  // src: GUESS (medium)
                            if (freeSlot) {
                                *(__m128i*)freeSlot = *(__m128i*)home;
                                freeSlot->next = home->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            occupantHome->next = freeSlot;
                            *(__m128i*)home = *(__m128i*)oldEntry;
                            home->next = oldEntry->next;
                            home->next = (Entry*)self->sentinel;
                        }
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
    }
}
