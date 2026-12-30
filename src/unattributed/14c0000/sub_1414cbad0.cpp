// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates 0x18-byte entries via MemoryManager, rehashes old entries with fre)
// sub_1414cbad0: rehash/grow a hash table (a1+4 = bucket count, a1+0x20 = bucket array, 0x18-byte entries)
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdlib.h>
#include <errno.h>

namespace {
// Struct_1414cbad0_oldBuckets: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1414cbad0_oldBuckets {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414cbad0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414cbad0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414cbad0_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414cbad0_walk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414cbad0_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbad0_newBuckets {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbad0_newBuckets) == 0x18, "Struct_1414cbad0_newBuckets layout");
}

namespace {
// Struct_1414cbad0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbad0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbad0_candidate) == 0x18, "Struct_1414cbad0_candidate layout");
}

namespace {
// Struct_1414cbad0_freeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbad0_freeEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbad0_freeEntry) == 0x18, "Struct_1414cbad0_freeEntry layout");
}

namespace {
// Struct_1414cbad0_homeEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cbad0_homeEntry {
    unsigned long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cbad0_homeEntry) == 0x18, "Struct_1414cbad0_homeEntry layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct OW {
    unsigned long long lo, hi;
};
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1414cbad0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int bucketCount = table->capacity;  // src: GUESS (medium)
    unsigned long long* oldBuckets = (unsigned long long*)table->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * (unsigned)bucketCount;  // src: GUESS (medium)
    if (!bucketCount)
        newCount = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1414cbad0_newBuckets* newBuckets = (Struct_1414cbad0_newBuckets*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, ((unsigned long long)newCount * 3) << 3, 0, 0);  // src: GUESS (medium)
    table->entries = newBuckets;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newBuckets && newCount) {
        // clear the next-link of every new bucket
        unsigned long long* zeroCursor = &newBuckets->next;  // src: GUESS (low)
        do {
            *zeroCursor = 0;
            zeroCursor += 3;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        unsigned long long* oldEntry = oldBuckets;  // src: GUESS (medium)
        for (; bucketCount; oldEntry += 3) {
            --bucketCount;
            if (((Struct_1414cbad0_oldBuckets*)oldEntry)->next) {
                unsigned keyHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&keyHash, *oldEntry);
                unsigned long long curBuckets = (unsigned long long)table->entries;  // src: GUESS (medium)
                if (curBuckets) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_1414cbad0_homeEntry* homeEntry = (Struct_1414cbad0_homeEntry*)&((Struct_Holder_cap_el*)curBuckets)[(keyHash & (unsigned)mask)];  // src: GUESS (medium)
                    if (homeEntry->next) {
                        int freeSlots = table->free;  // src: GUESS (medium)
                        Struct_1414cbad0_freeEntry* freeEntry = 0;  // src: GUESS (medium)
                        if (freeSlots) {
                            unsigned scanIdx = table->good;  // src: GUESS (low)
                            Struct_1414cbad0_candidate* candidate;  // src: GUESS (low)
                            do {
                                scanIdx = (unsigned)mask & (scanIdx - 1);
                                table->good = scanIdx;
                                candidate = (Struct_1414cbad0_candidate*)&((Struct_Holder_cap_el*)curBuckets)[scanIdx];
                                if (candidate->next)
                                    candidate = (Struct_1414cbad0_candidate*)freeEntry;
                                freeEntry = (Struct_1414cbad0_freeEntry*)candidate;
                            } while (!candidate);
                            table->free = freeSlots - 1;
                        }
                        unsigned homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&homeHash, homeEntry->key);
                        unsigned long long* prev = (unsigned long long*)&((Struct_Holder_cap_el*)curBuckets)[(homeHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                        if ((unsigned long long*)homeEntry == prev) {
                            if (freeEntry) {
                                *(OW*)freeEntry = *(OW*)oldEntry;
                                freeEntry->next = ((Struct_1414cbad0_oldBuckets*)oldEntry)->next;
                                freeEntry->next = homeEntry->next;
                                homeEntry->next = (unsigned long long)freeEntry;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeEntry->next = homeEntry->next;
                                homeEntry->next = (unsigned long long)freeEntry;
                            }
                        } else {
                            unsigned long long* walk;  // src: GUESS (medium)
                            for (walk = (unsigned long long*)((Struct_1414cbad0_prev*)prev)->next; walk != (unsigned long long*)homeEntry; walk = (unsigned long long*)((Struct_1414cbad0_walk*)walk)->next)
                                prev = walk;
                            if (freeEntry) {
                                *(OW*)freeEntry = *(OW*)homeEntry;
                                freeEntry->next = homeEntry->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            ((Struct_1414cbad0_prev*)prev)->next = (unsigned long long)freeEntry;
                            *(OW*)homeEntry = *(OW*)oldEntry;
                            homeEntry->next = ((Struct_1414cbad0_oldBuckets*)oldEntry)->next;
                            homeEntry->next = (unsigned long long)table->sentinel;
                        }
                    } else {
                        *(OW*)homeEntry = *(OW*)oldEntry;
                        homeEntry->next = ((Struct_1414cbad0_oldBuckets*)oldEntry)->next;
                        homeEntry->next = (unsigned long long)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuckets, false);
    }
}
