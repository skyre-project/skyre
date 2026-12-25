// name: HashTable::Rehash  // src: GUESS (confidence: medium) (allocates new bucket array from heap, doubles count, reinserts old nodes, frees old buckets; caller )
// sub_1401c8850: resize and rehash a 0x18-byte-node hash table (bucket array at +0x20).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1401c8850_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c8850_node {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1401c8850_node) == 0x18, "Struct_1401c8850_node layout");
}

namespace {
// Struct_1401c8850_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c8850_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1401c8850_candidate) == 0x18, "Struct_1401c8850_candidate layout");
}

namespace {
// Struct_1401c8850_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c8850_link {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401c8850_link) == 0x18, "Struct_1401c8850_link layout");
}

namespace {
// Struct_1401c8850_prevBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c8850_prevBucket {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1401c8850_prevBucket) == 0x18, "Struct_1401c8850_prevBucket layout");
}

namespace {
// Struct_1401c8850_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c8850_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1401c8850_bucket) == 0x18, "Struct_1401c8850_bucket layout");
}

namespace {
struct Struct_1401c8850_freeNode;
}

namespace {
// Struct_1401c8850_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c8850_freeNode {
    unsigned char _pad_0[0x10];
    Struct_1401c8850_freeNode* unk10;  // 10
};
static_assert(sizeof(Struct_1401c8850_freeNode) == 0x18, "Struct_1401c8850_freeNode layout");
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

// table: hash table object; +0x18 holds the ScrapHeap used for bucket storage
extern "C" u64* sub_1401c8850(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCount = table->capacity;  // src: GUESS (medium)
    unsigned* oldBuckets = (unsigned int*)table->entries;  // src: GUESS (medium)
    unsigned newCount = 2 * oldCount;  // src: GUESS (medium)
    if (!oldCount)
        newCount = 8;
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
        Struct_1401c8850_node* node;  // src: GUESS (medium)
        for (node = (Struct_1401c8850_node*)oldBuckets; oldCount; ++node) {
            --oldCount;
            if (!node->unk10)
                continue;
            unsigned hashOut;  // src: GUESS (low)
            BSCRC32_CRC_4Bytes(&hashOut, *(unsigned*)node);
            char* buckets = (char*)table->entries;  // src: GUESS (medium)
            if (!buckets)
                continue;
            int mask = table->capacity - 1;  // src: GUESS (medium)
            Struct_1401c8850_bucket* bucket = (Struct_1401c8850_bucket*)(buckets + 0x18ULL * (hashOut & (unsigned)mask));  // src: GUESS (medium)
            if (bucket->unk10) {
                int freeCount = table->free;  // src: GUESS (low)
                Struct_1401c8850_freeNode* freeNode = 0;  // src: GUESS (low)
                if (freeCount) {
                    unsigned freeIdx = table->good;  // src: GUESS (low)
                    do {
                        freeIdx = (unsigned)mask & (freeIdx - 1);
                        table->good = freeIdx;
                        Struct_1401c8850_candidate* candidate = (Struct_1401c8850_candidate*)(buckets + 0x18ULL * freeIdx);  // src: GUESS (low)
                        if (candidate->unk10)
                            candidate = (Struct_1401c8850_candidate*)freeNode;
                        freeNode = (Struct_1401c8850_freeNode*)candidate;
                    } while (!freeNode);
                    table->free = freeCount - 1;
                }
                unsigned hashOut2;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hashOut2, bucket->unk00);
                Struct_1401c8850_prevBucket* prevBucket = (Struct_1401c8850_prevBucket*)(buckets + 0x18ULL * (hashOut2 & (unsigned)(table->capacity - 1)));  // src: GUESS (low)
                if ((unsigned*)prevBucket == &bucket->unk00) {
                    if (freeNode) {
                        copy16(freeNode, node);
                        *(u64*)&freeNode->unk10 = node->unk10;
                        *(u64*)&freeNode->unk10 = bucket->unk10;
                        *(char**)&bucket->unk10 = (char*)freeNode;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        *(u64*)&freeNode->unk10 = bucket->unk10;
                        bucket->unk10 = 0;
                    }
                } else {
                    Struct_1401c8850_link* link;  // src: GUESS (low)
                    for (link = (Struct_1401c8850_link*)prevBucket->unk10; (unsigned*)link != &bucket->unk00; link = (Struct_1401c8850_link*)link->unk10)
                        prevBucket = (Struct_1401c8850_prevBucket*)link;
                    if (freeNode) {
                        copy16(freeNode, bucket);
                        *(u64*)&freeNode->unk10 = bucket->unk10;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    prevBucket->unk10 = (char*)freeNode;
                    copy16(bucket, node);
                    bucket->unk10 = (u64)table->sentinel;
                }
            } else {
                copy16(bucket, node);
                bucket->unk10 = (u64)table->sentinel;
                --table->free;
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldBuckets);
        return newBuckets;  // src: GUESS (low)
    }
    return newBuckets;  // src: GUESS (low)
}
