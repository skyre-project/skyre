// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via MemoryManager, zeroes buckets, reinserts entries with free-slo)
// Hash table rehash: reallocate bucket array via MemoryManager, zero it, reinsert old entries.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141562030_freeSlot_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141562030_freeSlot_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141562030_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_newBuckets {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562030_newBuckets) == 0x10, "Struct_141562030_newBuckets layout");
}

namespace {
// Struct_141562030_oldEnt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141562030_oldEnt {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562030_oldEnt) == 0x10, "Struct_141562030_oldEnt layout");
}

namespace {
// Struct_141562030_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_cand {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562030_cand) == 0x10, "Struct_141562030_cand layout");
}

namespace {
// Struct_141562030_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_prev {
    unsigned char _pad_0[0x8];
    char* freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141562030_prev) == 0x10, "Struct_141562030_prev layout");
}

namespace {
// Struct_141562030_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_walk {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562030_walk) == 0x10, "Struct_141562030_walk layout");
}

namespace {
struct Struct_141562030_buckets;
struct Struct_141562030_freeSlot;
}

namespace {
// Struct_141562030_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_freeSlot {
    unsigned char _pad_0[0x8];
    Struct_141562030_freeSlot* freeSlot;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562030_freeSlot) == 0x10, "Struct_141562030_freeSlot layout");
}

namespace {
// Struct_141562030_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_head {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141562030_head) == 0x10, "Struct_141562030_head layout");
}

struct MemoryManager;
namespace {
// Struct_141562030_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562030_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeCursor;                          // 0C  src: GUESS (low)
    unsigned long long freeSlot;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_141562030_buckets* buckets;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562030_table) == 0x28, "Struct_141562030_table layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, void* once);  // 140cde810
extern "C" void* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct Ent16 {
    unsigned long long a, b;
};
}

extern "C" void sub_141562030(Struct_141562030_table* table /* src: GUESS (medium) hash table object */) {
    int bucketCount = table->capacity;  // src: GUESS (medium) current bucket count
    char* oldBuckets = (char*)table->buckets;  // src: GUESS (medium) old bucket array
    unsigned newCount = 2 * (unsigned)bucketCount;  // src: GUESS (medium) new bucket count
    if (!bucketCount)
        newCount = 8;  // minimum size for an empty table
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
    Struct_141562030_newBuckets* newBuckets = (Struct_141562030_newBuckets*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * newCount, 0, false);  // src: GUESS (medium) new bucket array
    *(char**)&table->buckets = (char*)newBuckets;
    table->capacity = newCount;
    table->freeCount = newCount;
    table->freeCursor = newCount;
    if (newBuckets && newCount) {
        unsigned long long* zeroPtr = &newBuckets->next;  // src: GUESS (medium) walks bucket link fields
        do {
            *zeroPtr = 0;
            zeroPtr += 2;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        for (Struct_141562030_oldEnt* oldEnt = (Struct_141562030_oldEnt*)oldBuckets; bucketCount; ++oldEnt) {  // src: GUESS (medium) old entry cursor
            --bucketCount;
            if (oldEnt->next) {
                char* buckets = (char*)table->buckets;  // src: GUESS (medium) current bucket array
                if (buckets) {
                    int mask = table->capacity - 1;  // src: GUESS (medium) bucket index mask
                    Struct_141562030_head* head = (Struct_141562030_head*)&((Struct_141562030_freeSlot_el*)buckets)[((unsigned)mask & *(unsigned*)oldEnt)];  // src: GUESS (medium) target bucket
                    if (head->freeSlot) {
                        int freeCount = table->freeCount;  // src: GUESS (medium) free slot count
                        Struct_141562030_freeSlot* freeSlot = 0;  // src: GUESS (medium) free slot found by scan
                        if (freeCount) {
                            int freeIdx = table->freeCursor;  // src: GUESS (medium) free slot index
                            Struct_141562030_cand* cand;  // src: GUESS (medium) scan candidate
                            do {
                                cand = (Struct_141562030_cand*)&((Struct_141562030_freeSlot_el*)buckets)[(unsigned)(mask & (freeIdx - 1))];
                                freeIdx = mask & (freeIdx - 1);
                                table->freeCursor = freeIdx;
                                if (cand->next)
                                    cand = (Struct_141562030_cand*)freeSlot;
                                freeSlot = (Struct_141562030_freeSlot*)cand;
                            } while (!cand);
                            table->freeCount = freeCount - 1;
                        }
                        Struct_141562030_prev* prev = (Struct_141562030_prev*)&((Struct_141562030_freeSlot_el*)buckets)[((unsigned)head->key & (unsigned)mask)];  // src: GUESS (medium) chain predecessor
                        if ((char*)head == (char*)prev) {
                            if (freeSlot) {
                                *(Ent16*)freeSlot = *(Ent16*)oldEnt;
                                *(unsigned long long*)&freeSlot->freeSlot = head->freeSlot;
                                head->freeSlot = (unsigned long long)freeSlot;
                            } else {
                                *(int*)_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)&freeSlot->freeSlot = head->freeSlot;
                                head->freeSlot = (unsigned long long)freeSlot;
                            }
                        } else {
                            for (Struct_141562030_walk* walk = (Struct_141562030_walk*)prev->freeSlot; (char*)walk != (char*)head; walk = (Struct_141562030_walk*)walk->next)  // src: GUESS (medium) chain walk
                                prev = (Struct_141562030_prev*)walk;
                            if (freeSlot) {
                                *(Ent16*)freeSlot = *(Ent16*)head;
                            } else {
                                *(int*)_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            *(unsigned long long*)&prev->freeSlot = (unsigned long long)freeSlot;
                            *(Ent16*)head = *(Ent16*)oldEnt;
                            head->freeSlot = table->freeSlot;
                        }
                    } else {
                        *(Ent16*)head = *(Ent16*)oldEnt;
                        head->freeSlot = table->freeSlot;
                        --table->freeCount;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, oldBuckets, false);
    }
}
