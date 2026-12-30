// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocs and re-inserts entries, frees old array via MemoryManager)
// Hash table rehash: reallocate buckets at doubled size, re-insert old entries, free old buckets.
#include "record_of.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14066cc50_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066cc50_it {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066cc50_it) == 0x10, "Struct_14066cc50_it layout");
}

namespace {
// Struct_14066cc50_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066cc50_prev {
    unsigned char _pad_0[0x8];
    unsigned long long freeNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14066cc50_prev) == 0x10, "Struct_14066cc50_prev layout");
}

namespace {
// Struct_14066cc50_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066cc50_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066cc50_bucket) == 0x10, "Struct_14066cc50_bucket layout");
}

namespace {
// Struct_14066cc50_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066cc50_freeNode {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066cc50_freeNode) == 0x10, "Struct_14066cc50_freeNode layout");
}

namespace {
struct Ent {
    unsigned long long k;
    unsigned long long v;
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(dllimport) int* _errno(void);
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"
struct MemoryManager;
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

// name: HashTable rehash (grow buckets to doubled size)  // src: GUESS (confidence: medium) (bucket reinsert and free pattern)
extern "C" void* sub_14066cc50(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    typedef unsigned long long u64;
    unsigned oldBucketCount = table->capacity;  // src: GUESS (medium) (old bucket count, reused below)
    unsigned* oldBuckets = (unsigned int*)table->entries;  // src: GUESS (medium) (old bucket array)
    unsigned newBucketCount = 2 * oldBucketCount;  // src: GUESS (medium) (doubled size)
    if (!oldBucketCount) newBucketCount = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
    char* newBuckets = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * newBucketCount, 0, false);  // src: GUESS (medium) (new bucket array) // MemoryManager::GetThreadScrapHeap
    table->entries = newBuckets;
    table->capacity = newBucketCount;
    table->free = newBucketCount;
    table->good = newBucketCount;
    if (newBuckets && newBucketCount) {
        u64* ptr = (u64*)newBuckets;  // src: GUESS (low) (zeroing cursor over bucket heads)
        ++ptr;
        do {
            *ptr = 0;
            ptr += 2;
            --newBucketCount;
        } while (newBucketCount);
    }
    if (oldBuckets) {
        unsigned* entry = oldBuckets;  // src: GUESS (medium) (cursor over old entries)
        for (; oldBucketCount; entry += 4) {
            --oldBucketCount;
            if (*(u64*)&((HashSetSlot*)entry)->next) {
                char* buckets = (char*)table->entries;  // src: GUESS (medium) (current bucket array)
                if (buckets) {
                    unsigned mask = table->capacity - 1;  // src: GUESS (medium) (bucket index mask)
                    Struct_14066cc50_bucket* bucket = (Struct_14066cc50_bucket*)&((Struct_TES_interiorCell_el_2*)buckets)[(mask & ((u64)*entry >> 4))];  // src: GUESS (medium) (home bucket)
                    if (bucket->next) {
                        int freeCount = table->free;  // src: GUESS (low) (free slot counter)
                        Struct_14066cc50_freeNode* freeNode = 0;  // src: GUESS (low) (free node found by scan)
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (low) (free slot index)
                            char* candidate;  // src: GUESS (low) (scan candidate)
                            do {
                                candidate = (char*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, buckets, (mask & (freeIdx - 1)));
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (*(u64*)&((HashSetSlot*)candidate)->next) candidate = (char*)freeNode;
                                freeNode = (Struct_14066cc50_freeNode*)candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        Struct_14066cc50_prev* prev = (Struct_14066cc50_prev*)&((Struct_TES_interiorCell_el_2*)buckets)[(mask & ((u64)bucket->key >> 4))];  // src: GUESS (low) (chain head of home bucket)
                        if ((char*)bucket == (char*)prev) {
                            if (freeNode) {
                                *(Ent*)freeNode = *(Ent*)entry;
                                freeNode->next = bucket->next;
                                bucket->next = (u64)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                freeNode->next = bucket->next;
                                bucket->next = (u64)freeNode;
                            }
                        } else {
                            Struct_14066cc50_it* it;  // src: GUESS (low) (chain walk cursor)
                            for (it = (Struct_14066cc50_it*)prev->freeNode; (char*)it != (char*)bucket; it = (Struct_14066cc50_it*)it->next)
                                prev = (Struct_14066cc50_prev*)it;
                            if (freeNode) {
                                *(Ent*)freeNode = *(Ent*)bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->freeNode = (u64)freeNode;
                            *(Ent*)bucket = *(Ent*)entry;
                            bucket->next = (u64)table->sentinel;
                        }
                    } else {
                        *(Ent*)bucket = *(Ent*)entry;
                        bucket->next = (u64)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
        MemoryManager_Instance_cbuffer.Deallocate(oldBuckets, false);  // frees old buckets: MemoryManager::Deallocate
        return 0;
    }
    return newBuckets;  // src: GUESS (low)
}
