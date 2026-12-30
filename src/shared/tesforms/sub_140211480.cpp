// name: BSTHashMap::Grow  // src: GUESS (confidence: medium) (grow and rehash of the filename -> file-index map)
// sub_140211480 -- grow + rehash the filename -> file-index hash map (see sub_14020e3d0): new bucket array of
// max(8, 2*size) 0x18-byte nodes from the global allocator (all `next` fields cleared = empty), then every occupied node of
// the old array is re-inserted with the same home-bucket / free-slot-cursor collision scheme, and the old array is freed.
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_140211480_oldBuckets: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140211480_oldBuckets {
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
// Struct_140211480_home: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 13 accesses, class not known)
struct Struct_140211480_home {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140211480_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140211480_prev {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140211480_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140211480_walk {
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
// Struct_140211480_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140211480_freeNode {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140211480_freeNode) == 0x18, "Struct_140211480_freeNode layout");
}

namespace {
// Struct_140211480_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140211480_slot {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140211480_slot) == 0x18, "Struct_140211480_slot layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* MemoryManager_Deallocate_de6a0(void* mm, void* p, int flag);  // 140cde6a0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" void* sub_140211480(clib::BSTScatterTableBody* self /* src: GUESS (high) */) {
    int capacity = self->capacity;  // src: GUESS (medium)
    long long* oldBuckets = (long long*)self->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * capacity;  // src: GUESS (medium)
    if (!capacity) newCount = 8;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    long long* newBuckets = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ll * newCount, 0, 0);  // src: GUESS (medium)
    self->entries = newBuckets;
    self->capacity = newCount;
    self->free = newCount;
    self->good = newCount;
    if (newBuckets && newCount) {
        newBuckets += 2;
        do {
            *newBuckets = 0;
            newBuckets += 3;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        for (long long* oldNode = oldBuckets; capacity; oldNode += 3) {  // src: GUESS (medium)
            --capacity;
            if (((Struct_140211480_oldBuckets*)oldNode)->next) {
                int oldHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&oldHash, *oldNode);
                char* buckets = (char*)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = self->capacity - 1;  // src: GUESS (medium)
                    long long* home = (long long*)&((Struct_Holder_cap_el*)buckets)[((unsigned)oldHash & (unsigned)mask)];  // src: GUESS (medium)
                    if (((Struct_140211480_home*)home)->next) {
                        int freeCount = self->free;  // src: GUESS (medium)
                        Struct_140211480_freeNode* freeNode = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned cursor = self->good;  // src: GUESS (medium)
                            Struct_140211480_slot* slot;  // src: GUESS (medium)
                            do {
                                cursor = (unsigned)mask & (cursor - 1);
                                self->good = cursor;
                                slot = (Struct_140211480_slot*)&((Struct_Holder_cap_el*)buckets)[cursor];
                                if (slot->next) slot = (Struct_140211480_slot*)freeNode;
                                freeNode = (Struct_140211480_freeNode*)slot;
                            } while (!slot);
                            self->free = freeCount - 1;
                        }
                        int homeHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&homeHash, *home);
                        long long* prev = (long long*)&((Struct_Holder_cap_el*)buckets)[((unsigned)homeHash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
                        if (home == prev) {
                            if (freeNode) {
                                ((long long*)freeNode)[0] = oldNode[0];
                                freeNode->unk08 = ((Struct_140211480_oldBuckets*)oldNode)->unk08;
                                freeNode->next = ((Struct_140211480_oldBuckets*)oldNode)->next;
                                freeNode->next = ((Struct_140211480_home*)home)->next;
                                ((Struct_140211480_home*)home)->next = (long long)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(long long*)0x10 = ((Struct_140211480_home*)home)->next;
                                ((Struct_140211480_home*)home)->next = 0;
                            }
                        } else {
                            for (long long* walk = (long long*)((Struct_140211480_prev*)prev)->next; walk != home; walk = (long long*)((Struct_140211480_walk*)walk)->next) prev = walk;  // src: GUESS (medium)
                            if (freeNode) {
                                ((long long*)freeNode)[0] = home[0];
                                freeNode->unk08 = ((Struct_140211480_home*)home)->unk08;
                                freeNode->next = ((Struct_140211480_home*)home)->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            ((Struct_140211480_prev*)prev)->next = (long long)freeNode;
                            home[0] = oldNode[0];
                            ((Struct_140211480_home*)home)->unk08 = ((Struct_140211480_oldBuckets*)oldNode)->unk08;
                            ((Struct_140211480_home*)home)->next = ((Struct_140211480_oldBuckets*)oldNode)->next;
                            ((Struct_140211480_home*)home)->next = (long long)self->sentinel;
                        }
                    } else {
                        home[0] = oldNode[0];
                        ((Struct_140211480_home*)home)->unk08 = ((Struct_140211480_oldBuckets*)oldNode)->unk08;
                        ((Struct_140211480_home*)home)->next = ((Struct_140211480_oldBuckets*)oldNode)->next;
                        ((Struct_140211480_home*)home)->next = (long long)self->sentinel;
                        --*(int*)&self->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, oldBuckets, 0);
    }
    return newBuckets;  // src: GUESS (low)
}
