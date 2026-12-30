// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates buckets, rehashes nodes, frees old array; same template as named sub_1)
// sub_140211700 -- grow + rehash the filename -> DL/IL table-object hash map (see sub_14020e570; same template as sub_140211480, hosts2): new bucket array of
// max(8, 2*size) 0x18-byte nodes from the global allocator (all `next` fields cleared = empty), then every occupied node of
// the old array is re-inserted with the same home-bucket / free-slot-cursor collision scheme, and the old array is freed.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_140211700_oldBuckets: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140211700_oldBuckets {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140211700_homeNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 13 accesses, class not known)
struct Struct_140211700_homeNode {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140211700_prevNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140211700_prevNode {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140211700_walker: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140211700_walker {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140211700_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140211700_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140211700_candidate) == 0x18, "Struct_140211700_candidate layout");
}

namespace {
// Struct_140211700_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140211700_freeNode {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140211700_freeNode) == 0x18, "Struct_140211700_freeNode layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Deallocate_de6a0(void* mm, void* p, int flag);  // 140cde6a0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" void* sub_140211700(clib::BSTScatterTableBody* map /* src: GUESS (medium) */) {
    int oldCapacity = map->capacity;  // src: GUESS (medium)
    long long* oldBuckets = (long long*)map->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (medium)
    if (!oldCapacity) newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    long long* newBuckets = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ll * newCapacity, 0, 0);  // src: GUESS (medium)
    map->entries = newBuckets;
    map->capacity = newCapacity;
    map->free = newCapacity;  // free-slot count
    map->good = newCapacity;  // free-slot cursor
    if (newBuckets && newCapacity) {
        newBuckets += 2;
        do {
            *newBuckets = 0;
            newBuckets += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldBuckets) {
        for (long long* oldNode = oldBuckets; oldCapacity; oldNode += 3) {  // src: GUESS (medium)
            --oldCapacity;
            if (((Struct_140211700_oldBuckets*)oldNode)->next) {
                int hash1;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash1, *oldNode);
                char* buckets = (char*)map->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = map->capacity - 1;  // src: GUESS (medium)
                    long long* homeNode = (long long*)&((Struct_Holder_cap_el*)buckets)[((unsigned)hash1 & (unsigned)mask)];  // src: GUESS (medium)
                    if (((Struct_140211700_homeNode*)homeNode)->next) {
                        int freeCount = map->free;  // src: GUESS (medium)
                        Struct_140211700_freeNode* freeNode = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned cursor = map->good;  // src: GUESS (medium)
                            Struct_140211700_candidate* candidate;  // src: GUESS (medium)
                            do {
                                cursor = (unsigned)mask & (cursor - 1);
                                map->good = cursor;
                                candidate = (Struct_140211700_candidate*)&((Struct_Holder_cap_el*)buckets)[cursor];
                                if (candidate->next) candidate = (Struct_140211700_candidate*)freeNode;
                                freeNode = (Struct_140211700_freeNode*)candidate;
                            } while (!candidate);
                            map->free = freeCount - 1;
                        }
                        int hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&hash2, *homeNode);
                        long long* prevNode = (long long*)&((Struct_Holder_cap_el*)buckets)[((unsigned)hash2 & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
                        if (homeNode == prevNode) {
                            if (freeNode) {
                                ((long long*)freeNode)[0] = oldNode[0];
                                freeNode->unk08 = ((Struct_140211700_oldBuckets*)oldNode)->unk08;
                                freeNode->next = ((Struct_140211700_oldBuckets*)oldNode)->next;
                                freeNode->next = ((Struct_140211700_homeNode*)homeNode)->next;
                                ((Struct_140211700_homeNode*)homeNode)->next = (long long)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(long long*)0x10 = ((Struct_140211700_homeNode*)homeNode)->next;
                                ((Struct_140211700_homeNode*)homeNode)->next = 0;
                            }
                        } else {
                            for (long long* walker = (long long*)((Struct_140211700_prevNode*)prevNode)->next; walker != homeNode; walker = (long long*)((Struct_140211700_walker*)walker)->next) prevNode = walker;  // src: GUESS (medium)
                            if (freeNode) {
                                ((long long*)freeNode)[0] = homeNode[0];
                                freeNode->unk08 = ((Struct_140211700_homeNode*)homeNode)->unk08;
                                freeNode->next = ((Struct_140211700_homeNode*)homeNode)->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            ((Struct_140211700_prevNode*)prevNode)->next = (long long)freeNode;
                            homeNode[0] = oldNode[0];
                            ((Struct_140211700_homeNode*)homeNode)->unk08 = ((Struct_140211700_oldBuckets*)oldNode)->unk08;
                            ((Struct_140211700_homeNode*)homeNode)->next = ((Struct_140211700_oldBuckets*)oldNode)->next;
                            ((Struct_140211700_homeNode*)homeNode)->next = (long long)map->sentinel;
                        }
                    } else {
                        homeNode[0] = oldNode[0];
                        ((Struct_140211700_homeNode*)homeNode)->unk08 = ((Struct_140211700_oldBuckets*)oldNode)->unk08;
                        ((Struct_140211700_homeNode*)homeNode)->next = ((Struct_140211700_oldBuckets*)oldNode)->next;
                        ((Struct_140211700_homeNode*)homeNode)->next = (long long)map->sentinel;
                        --*(int*)&map->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, oldBuckets, 0);
    }
    return newBuckets;  // src: GUESS (low)
}
