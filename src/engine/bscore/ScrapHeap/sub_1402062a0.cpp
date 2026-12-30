// name: BSScrapHashTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocs via ScrapHeap::Allocate, reinserts entries, frees old buckets via Dea)
// sub_1402062a0: cloned from sub_1414dcc60 (same instruction shape; address references re-pointed by shapeclone.py)
// Rehash/grow a 16-byte-bucket chained hash table (realloc to 2*count, reinsert entries).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}
struct ScrapHeap;

namespace {
// Struct_1402062a0_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_newBuckets {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_newBuckets) == 0x10, "Struct_1402062a0_newBuckets layout");
}

namespace {
// Struct_1402062a0_i_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402062a0_i_2 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_i_2) == 0x10, "Struct_1402062a0_i_2 layout");
}

namespace {
// Struct_1402062a0_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_cand {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_cand) == 0x10, "Struct_1402062a0_cand layout");
}

namespace {
// Struct_1402062a0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_freeNode {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_freeNode) == 0x10, "Struct_1402062a0_freeNode layout");
}

namespace {
// Struct_1402062a0_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_homeBucket {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_homeBucket) == 0x10, "Struct_1402062a0_homeBucket layout");
}

namespace {
// Struct_1402062a0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_it {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_it) == 0x10, "Struct_1402062a0_it layout");
}

namespace {
// Struct_1402062a0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_prev {
    unsigned char _pad_0[0x8];
    unsigned long long freeNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1402062a0_prev) == 0x10, "Struct_1402062a0_prev layout");
}

namespace {
// Struct_1402062a0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402062a0_i {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402062a0_i) == 0x10, "Struct_1402062a0_i layout");
}

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Ent {
    unsigned long long a, b;
};
}

extern "C" void sub_1402062a0(clib::BSTScatterTableBody* table /* src: GUESS (medium) hash table header */) {
    unsigned oldCount = table->capacity;  // src: GUESS (medium) bucket count before grow
    Struct_1402062a0_i* oldBuckets = (Struct_1402062a0_i*)*(unsigned long long*)&table->entries;  // src: GUESS (medium) old bucket array
    unsigned newCount;  // src: GUESS (medium) new bucket count
    Struct_1402062a0_newBuckets* newBuckets;  // src: GUESS (medium) new bucket array
    if (oldCount) {
        newCount = 2 * oldCount;
        newBuckets = (Struct_1402062a0_newBuckets*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, (unsigned long long)newCount << 4, 8);
    } else {
        newCount = 8;
        newBuckets = (Struct_1402062a0_newBuckets*)ScrapHeap_Allocate((ScrapHeap*)table->allocPad, (unsigned long long)newCount << 4, 8);
    }
    table->entries = newBuckets;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newBuckets && newCount) {
        unsigned long long* slot = &newBuckets->next;  // src: GUESS (medium) next-pointer cursor
        do {
            *slot = 0;
            slot += 2;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        for (Struct_1402062a0_i_2* i = (Struct_1402062a0_i_2*)oldBuckets; oldCount; ++i) {  // src: GUESS (medium) old entry cursor
            --oldCount;
            if (i->next) {
                unsigned hash;  // src: GUESS (medium) hash of entry key
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)i);
                char* buckets = (char*)table->entries;  // src: GUESS (medium) current bucket array
                if (buckets) {
                    unsigned mask = table->capacity - 1;  // src: GUESS (medium) bucket index mask
                    Struct_1402062a0_i* dstBucket = (Struct_1402062a0_i*)&((Struct_TES_interiorCell_el_2*)buckets)[(hash & mask)];  // src: GUESS (medium) target bucket
                    if (dstBucket->next) {
                        unsigned count = table->free;  // src: GUESS (medium) live entry count
                        Struct_1402062a0_freeNode* freeNode = 0;  // src: GUESS (medium) free-list node
                        if (count) {
                            unsigned freeIdx = table->good;  // src: GUESS (medium) free index
                            Struct_1402062a0_cand* cand;  // src: GUESS (medium) free candidate
                            do {
                                cand = (Struct_1402062a0_cand*)&((Struct_TES_interiorCell_el_2*)buckets)[(mask & (freeIdx - 1))];
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (cand->next)
                                    cand = (Struct_1402062a0_cand*)freeNode;
                                freeNode = (Struct_1402062a0_freeNode*)cand;
                            } while (!cand);
                            table->free = count - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium) hash of resident key
                        BSCRC32_CRC_4Bytes(&hash2, dstBucket->key);
                        Struct_1402062a0_homeBucket* homeBucket = (Struct_1402062a0_homeBucket*)&((Struct_TES_interiorCell_el_2*)buckets)[(hash2 & (unsigned)(table->capacity - 1))];  // src: GUESS (medium) resident home bucket
                        if ((char*)dstBucket == (char*)homeBucket) {
                            if (freeNode) {
                                *(Ent*)freeNode = *(Ent*)i;
                                freeNode->next = dstBucket->next;
                                dstBucket->next = (unsigned long long)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)8 = dstBucket->next;
                                dstBucket->next = 0;
                            }
                        } else {
                            Struct_1402062a0_prev* prev = (Struct_1402062a0_prev*)homeBucket;  // src: GUESS (medium) chain predecessor
                            for (Struct_1402062a0_it* it = (Struct_1402062a0_it*)homeBucket->next; (char*)it != (char*)dstBucket; it = (Struct_1402062a0_it*)it->next)  // src: GUESS (medium) chain walk
                                prev = (Struct_1402062a0_prev*)it;
                            if (freeNode) {
                                *(Ent*)freeNode = *(Ent*)dstBucket;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            prev->freeNode = (unsigned long long)freeNode;
                            *(Ent*)dstBucket = *(Ent*)i;
                            dstBucket->next = (unsigned long long)table->sentinel;
                        }
                    } else {
                        *(Ent*)dstBucket = *(Ent*)i;
                        dstBucket->next = (unsigned long long)table->sentinel;
                        --table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldBuckets);
    }
}
