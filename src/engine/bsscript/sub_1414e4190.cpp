// name: BSScript hash table grow-and-rehash  // src: GUESS (confidence: medium) (doubles buckets, relinks 24-byte nodes)
// Grow-and-rehash of a chained hash table (24-byte nodes): double buckets, relink entries.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1414e4190_newBuckets: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4190_newBuckets {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e4190_newBuckets) == 0x18, "Struct_1414e4190_newBuckets layout");
}

namespace {
// Struct_1414e4190_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e4190_oldNode {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414e4190_oldNode) == 0x18, "Struct_1414e4190_oldNode layout");
}

namespace {
// Struct_1414e4190_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4190_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414e4190_candidate) == 0x18, "Struct_1414e4190_candidate layout");
}

namespace {
// Struct_1414e4190_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4190_home {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414e4190_home) == 0x18, "Struct_1414e4190_home layout");
}

namespace {
// Struct_1414e4190_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4190_walk {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414e4190_walk) == 0x18, "Struct_1414e4190_walk layout");
}

namespace {
struct Struct_1414e4190_freeNode;
}

namespace {
// Struct_1414e4190_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4190_freeNode {
    unsigned char _pad_0[0x10];
    Struct_1414e4190_freeNode* unk10;  // 10
};
static_assert(sizeof(Struct_1414e4190_freeNode) == 0x18, "Struct_1414e4190_freeNode layout");
}

namespace {
// Struct_1414e4190_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e4190_bucket {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1414e4190_bucket) == 0x18, "Struct_1414e4190_bucket layout");
}

typedef unsigned long long u64;

extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
__forceinline void cp16(void* d, const void* s) {
    _mm_storeu_ps((float*)d, _mm_loadu_ps((const float*)s));
}
__forceinline void cp8(void* d, const void* s) {
    _mm_store_sd((double*)d, _mm_load_sd((const double*)s));
}
}

extern "C" void sub_1414e4190(clib::BSTScatterTableBody* table /* src: GUESS (high) */) {
    unsigned oldBucketCount = table->capacity;  // src: GUESS (high)
    char* oldBuckets = (char*)table->entries;  // src: GUESS (high)
    unsigned newBucketCount = 2 * oldBucketCount;  // src: GUESS (high)
    if (!oldBucketCount)
        newBucketCount = 8;
    Struct_1414e4190_newBuckets* newBuckets = (Struct_1414e4190_newBuckets*)ScrapHeap_Allocate((char*)table->allocPad, 0x18ULL * newBucketCount, 8);  // src: GUESS (medium)
    table->entries = newBuckets;
    table->capacity = newBucketCount;
    table->free = newBucketCount;
    table->good = newBucketCount;
    if (newBuckets && newBucketCount) {
        char* cursor = (char*)&newBuckets->unk10;  // src: GUESS (medium)
        do {
            *(u64*)cursor = 0;
            cursor += 0x18;
            --newBucketCount;
        } while (newBucketCount);
    }
    if (oldBuckets) {
        Struct_1414e4190_oldNode* oldNode = (Struct_1414e4190_oldNode*)oldBuckets;  // src: GUESS (medium)
        for (; oldBucketCount; ++oldNode) {
            --oldBucketCount;
            if (oldNode->unk10) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, *(u64*)oldNode);
                char* buckets = (char*)table->entries;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_1414e4190_bucket* bucket = (Struct_1414e4190_bucket*)(buckets + 0x18ULL * (hash & mask));  // src: GUESS (medium)
                    if (bucket->unk10) {
                        unsigned freeCount = table->free;  // src: GUESS (medium)
                        Struct_1414e4190_freeNode* freeNode = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeIdx = table->good;  // src: GUESS (medium)
                            do {
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                Struct_1414e4190_candidate* candidate = (Struct_1414e4190_candidate*)(buckets + 0x18ULL * freeIdx);  // src: GUESS (low)
                                if (candidate->unk10)
                                    candidate = (Struct_1414e4190_candidate*)freeNode;
                                freeNode = (Struct_1414e4190_freeNode*)candidate;
                            } while (!freeNode);
                            table->free = freeCount - 1;
                        }
                        unsigned occupantHash;  // src: GUESS (low)
                        BSCRC32_CRC_8Bytes(&occupantHash, bucket->unk00);
                        Struct_1414e4190_home* home = (Struct_1414e4190_home*)(buckets + 0x18ULL * (occupantHash & (table->capacity - 1)));  // src: GUESS (low)
                        if ((char*)bucket == (char*)home) {
                            if (freeNode) {
                                cp16(freeNode, oldNode);
                                cp8(&freeNode->unk10, &oldNode->unk10);
                                *(u64*)&freeNode->unk10 = (u64)bucket->unk10;
                                bucket->unk10 = freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(u64*)&freeNode->unk10 = (u64)bucket->unk10;
                                *(u64*)&bucket->unk10 = 0;
                            }
                        } else {
                            Struct_1414e4190_walk* walk;  // src: GUESS (medium)
                            for (walk = (Struct_1414e4190_walk*)home->unk10; (char*)walk != (char*)bucket; walk = (Struct_1414e4190_walk*)walk->unk10)
                                home = (Struct_1414e4190_home*)walk;
                            if (freeNode) {
                                cp16(freeNode, bucket);
                                *(u64*)&freeNode->unk10 = (u64)bucket->unk10;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            home->unk10 = (char*)freeNode;
                            cp16(bucket, oldNode);
                            cp8(&bucket->unk10, &oldNode->unk10);
                            bucket->unk10 = table->sentinel;
                        }
                    } else {
                        cp16(bucket, oldNode);
                        cp8(&bucket->unk10, &oldNode->unk10);
                        bucket->unk10 = table->sentinel;
                        --table->free;
                    }
                }
            }
        }
        ScrapHeap_Deallocate((char*)table->allocPad, (u64)oldBuckets);
    }
}
