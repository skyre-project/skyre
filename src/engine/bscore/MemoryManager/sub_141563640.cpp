// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (allocates a doubled bucket array, zeroes it, reinserts old nodes with chain relinking, frees old arr)
// sub_141563640: hash-table grow/rehash (alloc new bucket array, zero it, reinsert old nodes with collision relinking), then free old array.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141563640_freeNode_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141563640_freeNode_v {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563640_freeNode_v) == 0x10, "Struct_141563640_freeNode_v layout");
}

namespace {
// Struct_141563640_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563640_newBuckets {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141563640_newBuckets) == 0x10, "Struct_141563640_newBuckets layout");
}

namespace {
// Struct_141563640_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141563640_oldNode {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563640_oldNode) == 0x10, "Struct_141563640_oldNode layout");
}

namespace {
// Struct_141563640_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563640_candidate {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563640_candidate) == 0x10, "Struct_141563640_candidate layout");
}

namespace {
// Struct_141563640_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563640_prev {
    unsigned char _pad_0[0x8];
    char* freeNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141563640_prev) == 0x10, "Struct_141563640_prev layout");
}

namespace {
// Struct_141563640_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563640_walk {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563640_walk) == 0x10, "Struct_141563640_walk layout");
}

namespace {
struct Struct_141563640_freeNode;
}

namespace {
// Struct_141563640_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141563640_bucket {
    void* key;                        // 00  src: GUESS (medium)
    Struct_141563640_freeNode* next;   // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141563640_bucket) == 0x10, "Struct_141563640_bucket layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct Pair {
    void* a;
    void* b;
};
}

extern "C" void sub_141563640(clib::BSTScatterTableBody* table /* src: GUESS (low) */) {
    int oldCapacity = table->capacity;  // src: GUESS (medium) (bucket count, power of two)
    char* oldBuckets = (char*)table->entries;  // src: GUESS (medium) (old bucket array)
    unsigned newCapacity = oldCapacity + oldCapacity;  // src: GUESS (medium) (doubled size)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141563640_newBuckets* newBuckets = (Struct_141563640_newBuckets*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity << 4, 0, 0);  // src: GUESS (medium) (new bucket array)
    table->entries = newBuckets;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newBuckets && newCapacity) {
        char* cursor = (char*)&newBuckets->next;  // src: GUESS (medium) (zeroing walk over bucket heads)
        do {
            *(unsigned long long*)cursor = 0;
            cursor += 16;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldBuckets) {
        Struct_141563640_oldNode* oldNode = (Struct_141563640_oldNode*)oldBuckets;  // src: GUESS (medium) (reinsert cursor over old nodes)
        while (oldCapacity) {
            --oldCapacity;
            if (oldNode->next) {
                char* buckets = (char*)table->entries;  // src: GUESS (medium) (current bucket array)
                if (buckets) {
                    int mask = table->capacity - 1;  // src: GUESS (medium) (bucket index mask)
                    Struct_141563640_bucket* bucket = (Struct_141563640_bucket*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned)(mask & *(unsigned*)*(void**)oldNode)];  // src: GUESS (medium) (target bucket)
                    if (bucket->next) {
                        int freeCount = table->free;  // src: GUESS (low) (free node count)
                        Struct_141563640_freeNode_v* freeNode = (Struct_141563640_freeNode_v*)0;  // src: GUESS (low) (free node found)
                        if (freeCount) {
                            int freeIdx = table->good;  // src: GUESS (low) (free node index)
                            Struct_141563640_candidate* candidate;  // src: GUESS (low) (free node candidate)
                            do {
                                candidate = (Struct_141563640_candidate*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned)(mask & (freeIdx - 1))];
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (candidate->next)
                                    candidate = (Struct_141563640_candidate*)freeNode;
                                freeNode = (Struct_141563640_freeNode_v*)(char*)candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        Struct_141563640_prev* prev = (Struct_141563640_prev*)&((Struct_TES_interiorCell_el_2*)buckets)[(unsigned)(mask & *(unsigned*)bucket->key)];  // src: GUESS (medium) (chain head of home bucket)
                        if ((char*)bucket == (char*)prev) {
                            if (freeNode) {
                                *(Pair*)freeNode = *(Pair*)oldNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            freeNode->next = bucket->next;
                            *(void**)&bucket->next = freeNode;
                        } else {
                            for (Struct_141563640_walk* walk = (Struct_141563640_walk*)prev->freeNode; (char*)walk != (char*)bucket; walk = (Struct_141563640_walk*)walk->next)  // src: GUESS (medium) (chain walk to predecessor)
                                prev = (Struct_141563640_prev*)walk;
                            if (freeNode) {
                                *(Pair*)freeNode = *(Pair*)bucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->freeNode = (char*)freeNode;
                            *(Pair*)bucket = *(Pair*)oldNode;
                            *(void**)&bucket->next = table->sentinel;
                        }
                    } else {
                        *(Pair*)bucket = *(Pair*)oldNode;
                        *(void**)&bucket->next = table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
            ++oldNode;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuckets, 0);
    }
}
