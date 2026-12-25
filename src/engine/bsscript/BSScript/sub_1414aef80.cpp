// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count min 8, reallocates via ScrapHeap, reinserts nodes using a backward free-slot sc)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct ScrapHeap;

namespace {
// Struct_1414aef80_freeNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414aef80_freeNode {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_1414aef80_freeNode) == 0x18, "Struct_1414aef80_freeNode layout");
}

typedef unsigned long long u64;

extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap, unsigned long long size, unsigned long long align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" char DAT_1417c8fa0[];  // api-ms-win-crt-runtime-l1-1-0.dll _errno
typedef void* (*sub_100000000000001a1_fn)(void);
#define sub_100000000000001a1 ((sub_100000000000001a1_fn) * (void**)import_errno)
extern "C" char DAT_1417c8fb0[];  // api-ms-win-crt-runtime-l1-1-0.dll _invalid_parameter_noinfo
typedef void (*sub_100000000000001a3_fn)(void);
#define sub_100000000000001a3 ((sub_100000000000001a3_fn) * (void**)import_invalid_parameter_noinfo)

// name: HashTable::Rehash  // src: GUESS (confidence: medium) (rebuilds bucket array, reinserts nodes)
// Rebuilds the hash bucket table (24-byte nodes) at self, reinserting entries from the old array.
extern "C" void sub_1414aef80(clib::BSTScatterTableBody* self /* src: GUESS (medium) */) {
    unsigned oldBucketCount = self->capacity;  // src: GUESS (medium)
    u64 oldBuckets = (u64)self->entries;  // src: GUESS (medium)
    unsigned newBucketCount = 2 * oldBucketCount;  // src: GUESS (medium)
    if (!oldBucketCount)
        newBucketCount = 8;
    u64* newBuckets = ScrapHeap_Allocate((ScrapHeap*)self->allocPad, 0x18ULL * newBucketCount, 8);  // src: GUESS (medium)
    self->entries = newBuckets;
    self->capacity = newBucketCount;
    self->free = newBucketCount;
    self->good = newBucketCount;
    if (newBuckets && newBucketCount) {
        u64* p = newBuckets + 2;  // src: GUESS (medium)
        do {
            *p = 0;
            p += 3;
            --newBucketCount;
        } while (newBucketCount);
    }
    if (oldBuckets) {
        unsigned hashA;  // src: GUESS (low)
        unsigned hashB;  // src: GUESS (low)
        u64* node = (u64*)oldBuckets;  // src: GUESS (medium)
        for (; oldBucketCount; node += 3) {
            --oldBucketCount;
            if (node[2]) {
                BSCRC32_CRC_8Bytes(&hashA, node[0]);
                u64 buckets = (u64)self->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
                    u64* bucket = (u64*)(buckets + 0x18ULL * (hashA & mask));  // src: GUESS (medium)
                    if (bucket[2]) {
                        unsigned freeCount = self->free;  // src: GUESS (medium)
                        u64* freeNode = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIdx = self->good;  // src: GUESS (medium)
                            u64* candidate;  // src: GUESS (low)
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                self->good = freeIdx;
                                candidate = (u64*)(buckets + 0x18ULL * freeIdx);
                                if (candidate[2])
                                    candidate = freeNode;
                                freeNode = candidate;
                            } while (!candidate);
                            self->free = freeCount - 1;
                        }
                        BSCRC32_CRC_8Bytes(&hashB, bucket[0]);
                        u64* homeBucket = (u64*)(buckets + 0x18ULL * (hashB & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
                        if (bucket == homeBucket) {
                            if (freeNode) {
                                __m128i tmp = _mm_loadu_si128((const __m128i*)node);  // src: GUESS (low)
                                _mm_storeu_si128((__m128i*)freeNode, tmp);
                                ((Struct_1414aef80_freeNode*)freeNode)->unk10 = ((Struct_1414aef80_freeNode*)node)->unk10;
                                freeNode[2] = bucket[2];
                                bucket[2] = (u64)freeNode;
                            } else {
                                *(int*)sub_100000000000001a1() = 0x16;
                                sub_100000000000001a3();
                                *(u64*)&((Struct_1414aef80_freeNode*)freeNode)->unk10 = bucket[2];
                                bucket[2] = 0;
                            }
                        } else {
                            u64* prevBucket = homeBucket;  // src: GUESS (medium)
                            for (u64* walk = (u64*)prevBucket[2]; walk != bucket; walk = (u64*)walk[2])  // src: GUESS (medium)
                                prevBucket = walk;
                            if (freeNode) {
                                __m128i tmp = _mm_loadu_si128((const __m128i*)bucket);  // src: GUESS (low)
                                _mm_storeu_si128((__m128i*)freeNode, tmp);
                                ((Struct_1414aef80_freeNode*)freeNode)->unk10 = ((Struct_1414aef80_freeNode*)bucket)->unk10;
                            } else {
                                *(int*)sub_100000000000001a1() = 0x16;
                                sub_100000000000001a3();
                            }
                            prevBucket[2] = (u64)freeNode;
                            __m128i tmp2 = _mm_loadu_si128((const __m128i*)node);  // src: GUESS (low)
                            _mm_storeu_si128((__m128i*)bucket, tmp2);
                            ((Struct_1414aef80_freeNode*)bucket)->unk10 = ((Struct_1414aef80_freeNode*)node)->unk10;
                            bucket[2] = (u64)self->sentinel;
                        }
                    } else {
                        __m128i tmp = _mm_loadu_si128((const __m128i*)node);  // src: GUESS (low)
                        _mm_storeu_si128((__m128i*)bucket, tmp);
                        ((Struct_1414aef80_freeNode*)bucket)->unk10 = ((Struct_1414aef80_freeNode*)node)->unk10;
                        bucket[2] = (u64)self->sentinel;
                        --self->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)self->allocPad, (void*)oldBuckets);
    }
}
