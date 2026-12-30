// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries into new block, frees old block via MemoryManager)
// sub_140d6f7c0 -- scatter-table grow/rehash (24-byte entries {key,..,next@+0x10}): doubles capacity
// (8 when empty), re-inserts every live old entry (key hash = sub_140ce2570), frees the old block.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140d6f7c0_newEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6f7c0_newEntries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6f7c0_newEntries) == 0x18, "Struct_140d6f7c0_newEntries layout");
}

namespace {
// Struct_140d6f7c0_oldEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6f7c0_oldEntry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6f7c0_oldEntry) == 0x18, "Struct_140d6f7c0_oldEntry layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

struct E24 {
    unsigned long long a, b, next;
};

extern "C" void sub_140d6f7c0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCount = table->capacity;  // src: GUESS (medium) (old capacity at +4)
    char* oldEntries = (char*)table->entries;  // src: GUESS (medium) (entries block at +0x20)
    unsigned newCap = 2 * oldCount;  // src: GUESS (medium) (doubled capacity)
    if (!oldCount) newCap = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140d6f7c0_newEntries* newEntries = (Struct_140d6f7c0_newEntries*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * newCap, 0, 0);  // src: GUESS (medium) (new entry block)
    table->entries = newEntries;
    table->capacity = newCap;
    table->free = newCap;
    table->good = newCap;
    if (newEntries && newCap) {
        unsigned long long* nextField = &newEntries->next;  // src: GUESS (medium) (walks next links, clears them)
        do {
            *nextField = 0;
            nextField += 3;
            --newCap;
        } while (newCap);
    }
    if (!oldEntries) return;
    Struct_140d6f7c0_oldEntry* oldEntry = (Struct_140d6f7c0_oldEntry*)oldEntries;  // src: GUESS (medium) (cursor over old entries)
    while (oldCount) {
        --oldCount;
        if (oldEntry->next) {
            unsigned hash;  // src: GUESS (medium) (key hash)
            BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldEntry);
            char* entries = (char*)table->entries;  // src: GUESS (medium) (current entries block)
            if (entries) {
                unsigned mask = table->capacity - 1;  // src: GUESS (high) (capacity - 1 bucket mask)
                E24* bucket = &((E24*)entries)[(hash & mask)];  // src: GUESS (medium) (home bucket for key)
                if (!bucket->next) {
                    *(E24*)bucket = *(E24*)oldEntry;
                    bucket->next = (unsigned long long)table->sentinel;
                    --*(int*)&table->free;
                } else {
                    int freeCount = table->free;  // src: GUESS (medium) (free slot count)
                    E24* freeSlot = 0;  // src: GUESS (medium) (empty slot found for displaced entry)
                    if (freeCount) {
                        unsigned freeIdx = table->good;  // src: GUESS (medium) (free-scan cursor)
                        do {
                            freeIdx = mask & (freeIdx - 1);
                            table->good = freeIdx;
                            E24* candidate = &((E24*)entries)[freeIdx];  // src: GUESS (low) (scanned slot)
                            if (candidate->next) candidate = freeSlot;
                            freeSlot = candidate;
                        } while (!freeSlot);
                        table->free = freeCount - 1;
                    }
                    unsigned homeHash;  // src: GUESS (medium) (hash of occupant)
                    BSCRC32_CRC_4Bytes(&homeHash, *(unsigned*)bucket);
                    E24* homeBucket = &((E24*)entries)[(homeHash & (table->capacity - 1))];  // src: GUESS (medium) (occupant's home bucket)
                    if (bucket == homeBucket) {
                        if (freeSlot) {
                            freeSlot->a = ((E24*)oldEntry)->a;
                            freeSlot->b = ((E24*)oldEntry)->b;
                            freeSlot->next = ((E24*)oldEntry)->next;
                            freeSlot->next = bucket->next;
                            bucket->next = (unsigned long long)freeSlot;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                            *(unsigned long long*)0x10 = bucket->next;
                            bucket->next = 0;
                        }
                    } else {
                        E24* walker = (E24*)homeBucket->next;  // src: GUESS (low) (chain walker)
                        while (walker != bucket) {
                            homeBucket = walker;
                            walker = (E24*)walker->next;
                        }
                        if (freeSlot) {
                            freeSlot->a = bucket->a;
                            freeSlot->b = bucket->b;
                            freeSlot->next = bucket->next;
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        homeBucket->next = (unsigned long long)freeSlot;
                        bucket->a = ((E24*)oldEntry)->a;
                        bucket->b = ((E24*)oldEntry)->b;
                        bucket->next = ((E24*)oldEntry)->next;
                        bucket->next = (unsigned long long)table->sentinel;
                    }
                }
            }
        }
        ++oldEntry;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldEntries, 0);
}
