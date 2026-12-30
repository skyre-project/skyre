// name: BSScrapHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates bucket array via ScrapHeap, rehashes nodes into new buckets)
// sub_1404d48d0: cloned from sub_1401c8850 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404d48d0: resize and rehash a 0x18-byte-node hash table (bucket array at +0x20).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1404d48d0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d48d0_node {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d48d0_node) == 0x18, "Struct_1404d48d0_node layout");
}

namespace {
// Struct_1404d48d0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d48d0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d48d0_candidate) == 0x18, "Struct_1404d48d0_candidate layout");
}

namespace {
// Struct_1404d48d0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d48d0_prev {
    unsigned char _pad_0[0x10];
    char* spare;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d48d0_prev) == 0x18, "Struct_1404d48d0_prev layout");
}

namespace {
// Struct_1404d48d0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d48d0_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d48d0_walk) == 0x18, "Struct_1404d48d0_walk layout");
}

namespace {
// Struct_1404d48d0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d48d0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d48d0_bucket) == 0x18, "Struct_1404d48d0_bucket layout");
}

namespace {
struct Struct_1404d48d0_spare;
}

namespace {
// Struct_1404d48d0_spare: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d48d0_spare {
    unsigned char _pad_0[0x10];
    Struct_1404d48d0_spare* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d48d0_spare) == 0x18, "Struct_1404d48d0_spare layout");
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

extern "C" u64* sub_1404d48d0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (medium)
    unsigned* oldBuckets = (unsigned int*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 8;
    u64* newBuckets = ScrapHeap_Allocate((ScrapHeap*)table->allocPad, 0x18ULL * newCapacity, 8);  // src: GUESS (medium)
    table->entries = newBuckets;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newBuckets && newCapacity) {
        newBuckets += 2;
        do {
            *newBuckets = 0;
            newBuckets += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldBuckets) {
        Struct_1404d48d0_node* node;  // src: GUESS (medium)
        for (node = (Struct_1404d48d0_node*)oldBuckets; oldCapacity; ++node) {
            --oldCapacity;
            if (!node->next)
                continue;
            unsigned oldHash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&oldHash, *(unsigned*)node);
            char* buckets = (char*)table->entries;  // src: GUESS (medium)
            if (!buckets)
                continue;
            int mask = table->capacity - 1;  // src: GUESS (medium)
            Struct_1404d48d0_bucket* bucket = (Struct_1404d48d0_bucket*)(buckets + 0x18ULL * (oldHash & (unsigned)mask));  // src: GUESS (medium)
            if (bucket->next) {
                int freeCount = table->free;  // src: GUESS (medium)
                Struct_1404d48d0_spare* spare = 0;  // src: GUESS (medium)
                if (freeCount) {
                    unsigned probe = table->good;  // src: GUESS (medium)
                    do {
                        probe = (unsigned)mask & (probe - 1);
                        table->good = probe;
                        Struct_1404d48d0_candidate* candidate = (Struct_1404d48d0_candidate*)(buckets + 0x18ULL * probe);  // src: GUESS (low)
                        if (candidate->next)
                            candidate = (Struct_1404d48d0_candidate*)spare;
                        spare = (Struct_1404d48d0_spare*)candidate;
                    } while (!spare);
                    table->free = freeCount - 1;
                }
                unsigned homeHash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
                Struct_1404d48d0_prev* prev = (Struct_1404d48d0_prev*)(buckets + 0x18ULL * (homeHash & (unsigned)(table->capacity - 1)));  // src: GUESS (medium)
                if ((unsigned*)prev == &bucket->key) {
                    if (spare) {
                        copy16(spare, node);
                        *(u64*)&spare->next = node->next;
                        *(u64*)&spare->next = bucket->next;
                        *(char**)&bucket->next = (char*)spare;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        *(u64*)&spare->next = bucket->next;
                        bucket->next = 0;
                    }
                } else {
                    Struct_1404d48d0_walk* walk;  // src: GUESS (medium)
                    for (walk = (Struct_1404d48d0_walk*)prev->spare; (unsigned*)walk != &bucket->key; walk = (Struct_1404d48d0_walk*)walk->next)
                        prev = (Struct_1404d48d0_prev*)walk;
                    if (spare) {
                        copy16(spare, bucket);
                        *(u64*)&spare->next = bucket->next;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    prev->spare = (char*)spare;
                    copy16(bucket, node);
                    bucket->next = (u64)table->sentinel;
                }
            } else {
                copy16(bucket, node);
                bucket->next = (u64)table->sentinel;
                --table->free;
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldBuckets);
        return newBuckets;  // src: GUESS (low)
    }
    return newBuckets;  // src: GUESS (low)
}
