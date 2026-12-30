// name: BSScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via ScrapHeap Allocate/Deallocate, rehashes 0x18-byte nodes)
// sub_140294ce0: cloned from sub_1401c8850 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140294ce0: resize and rehash a 0x18-byte-node hash table (bucket array at +0x20).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_140294ce0_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140294ce0_oldNode {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140294ce0_oldNode) == 0x18, "Struct_140294ce0_oldNode layout");
}

namespace {
// Struct_140294ce0_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294ce0_head {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140294ce0_head) == 0x18, "Struct_140294ce0_head layout");
}

namespace {
// Struct_140294ce0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294ce0_slot {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140294ce0_slot) == 0x18, "Struct_140294ce0_slot layout");
}

namespace {
// Struct_140294ce0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294ce0_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140294ce0_walk) == 0x18, "Struct_140294ce0_walk layout");
}

namespace {
// Struct_140294ce0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294ce0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140294ce0_bucket) == 0x18, "Struct_140294ce0_bucket layout");
}

namespace {
struct Struct_140294ce0_freeNode;
}

namespace {
// Struct_140294ce0_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140294ce0_freeNode {
    unsigned char _pad_0[0x10];
    Struct_140294ce0_freeNode* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140294ce0_freeNode) == 0x18, "Struct_140294ce0_freeNode layout");
}
typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
__forceinline void copy16(void* dst, const void* src) {
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)src));
}
}

extern "C" u64* sub_140294ce0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCount = table->capacity;  // src: GUESS (medium)
    unsigned* oldBuckets = (unsigned int*)table->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * oldCount;  // src: GUESS (medium)
    if (!oldCount)
        newCount = 8;  // minimum bucket count
    u64* newBuckets = ScrapHeap_Allocate((ScrapHeap*)table->allocPad, 0x18ULL * newCount, 8);  // src: GUESS (medium)
    table->entries = newBuckets;
    table->capacity = newCount;
    table->free = newCount;
    table->good = newCount;
    if (newBuckets && newCount) {
        newBuckets += 2;
        do {
            *newBuckets = 0;
            newBuckets += 3;
            --newCount;
        } while (newCount);
    }
    if (oldBuckets) {
        Struct_140294ce0_oldNode* oldNode;  // src: GUESS (medium)
        for (oldNode = (Struct_140294ce0_oldNode*)oldBuckets; oldCount; ++oldNode) {
            --oldCount;
            if (!oldNode->next)
                continue;
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldNode);
            char* buckets = (char*)table->entries;  // src: GUESS (medium)
            if (!buckets)
                continue;
            int mask = table->capacity - 1;  // src: GUESS (medium)
            Struct_140294ce0_bucket* bucket = (Struct_140294ce0_bucket*)(buckets + 0x18ULL * (hash & (unsigned)mask));  // src: GUESS (medium)
            if (bucket->next) {
                int freeSlots = table->free;  // src: GUESS (medium)
                Struct_140294ce0_freeNode* freeNode = 0;  // src: GUESS (medium)
                if (freeSlots) {
                    unsigned freeIdx = table->good;  // src: GUESS (medium)
                    do {
                        freeIdx = (unsigned)mask & (freeIdx - 1);
                        table->good = freeIdx;
                        Struct_140294ce0_slot* slot = (Struct_140294ce0_slot*)(buckets + 0x18ULL * freeIdx);  // src: GUESS (medium)
                        if (slot->next)
                            slot = (Struct_140294ce0_slot*)freeNode;
                        freeNode = (Struct_140294ce0_freeNode*)slot;
                    } while (!freeNode);
                    table->free = freeSlots - 1;
                }
                unsigned newHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&newHash, bucket->key);
                Struct_140294ce0_head* head = (Struct_140294ce0_head*)(buckets + 0x18ULL * (newHash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
                if ((unsigned*)head == &bucket->key) {
                    if (freeNode) {
                        copy16(freeNode, oldNode);
                        *(u64*)&freeNode->next = oldNode->next;
                        *(u64*)&freeNode->next = bucket->next;
                        *(char**)&bucket->next = (char*)freeNode;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        *(u64*)&freeNode->next = bucket->next;
                        bucket->next = 0;
                    }
                } else {
                    Struct_140294ce0_walk* walk;  // src: GUESS (medium)
                    for (walk = (Struct_140294ce0_walk*)head->freeNode; (unsigned*)walk != &bucket->key; walk = (Struct_140294ce0_walk*)walk->next)
                        head = (Struct_140294ce0_head*)walk;
                    if (freeNode) {
                        copy16(freeNode, bucket);
                        *(u64*)&freeNode->next = bucket->next;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    head->freeNode = (char*)freeNode;
                    copy16(bucket, oldNode);
                    bucket->next = (u64)table->sentinel;
                }
            } else {
                copy16(bucket, oldNode);
                bucket->next = (u64)table->sentinel;
                --table->free;
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldBuckets);
        return newBuckets;  // src: GUESS (low)
    }
    return newBuckets;  // src: GUESS (low)
}
