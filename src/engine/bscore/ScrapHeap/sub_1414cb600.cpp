// name: HashTable::Resize  // src: GUESS (confidence: medium) (resize and rehash of 0x18-byte-node table)
// sub_1414cb600: cloned from sub_1401c8850 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414cb600: resize and rehash a 0x18-byte-node hash table (bucket array at +0x20).
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>
struct ScrapHeap;

namespace {
// Struct_1414cb600_oldNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cb600_oldNode {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb600_oldNode) == 0x18, "Struct_1414cb600_oldNode layout");
}

namespace {
// Struct_1414cb600_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414cb600_cur_2 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414cb600_cur_2) == 0x18, "Struct_1414cb600_cur_2 layout");
}

namespace {
// Struct_1414cb600_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb600_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb600_candidate) == 0x18, "Struct_1414cb600_candidate layout");
}

namespace {
// Struct_1414cb600_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb600_home {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414cb600_home) == 0x18, "Struct_1414cb600_home layout");
}

namespace {
// Struct_1414cb600_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb600_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb600_bucket) == 0x18, "Struct_1414cb600_bucket layout");
}

namespace {
struct Struct_1414cb600_cur;
}

namespace {
// Struct_1414cb600_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb600_cur {
    unsigned char _pad_0[0x10];
    Struct_1414cb600_cur* unk10;  // 10
};
static_assert(sizeof(Struct_1414cb600_cur) == 0x18, "Struct_1414cb600_cur layout");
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

extern "C" u64* sub_1414cb600(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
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
        Struct_1414cb600_oldNode* oldNode;  // src: GUESS (medium)
        for (oldNode = (Struct_1414cb600_oldNode*)oldBuckets; oldCount; ++oldNode) {
            --oldCount;
            if (!oldNode->unk10)
                continue;
            unsigned hash;  // src: GUESS (low)
            BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldNode);
            char* buckets = (char*)table->entries;  // src: GUESS (medium)
            if (!buckets)
                continue;
            int mask = table->capacity - 1;  // src: GUESS (medium)
            Struct_1414cb600_bucket* bucket = (Struct_1414cb600_bucket*)(buckets + 0x18ULL * (hash & (unsigned)mask));  // src: GUESS (medium)
            if (bucket->unk10) {
                int freeSlots = table->free;  // src: GUESS (low)
                Struct_1414cb600_cur* freeNode = 0;  // src: GUESS (low)
                if (freeSlots) {
                    unsigned probe = table->good;  // src: GUESS (low)
                    do {
                        probe = (unsigned)mask & (probe - 1);
                        table->good = probe;
                        Struct_1414cb600_candidate* candidate = (Struct_1414cb600_candidate*)(buckets + 0x18ULL * probe);  // src: GUESS (low)
                        if (candidate->unk10)
                            candidate = (Struct_1414cb600_candidate*)freeNode;
                        freeNode = (Struct_1414cb600_cur*)candidate;
                    } while (!freeNode);
                    table->free = freeSlots - 1;
                }
                unsigned hash2;  // src: GUESS (low)
                BSCRC32_CRC_4Bytes(&hash2, bucket->unk00);
                Struct_1414cb600_home* home = (Struct_1414cb600_home*)(buckets + 0x18ULL * (hash2 & (unsigned)(table->capacity - 1)));  // src: GUESS (low)
                if ((unsigned*)home == &bucket->unk00) {
                    if (freeNode) {
                        copy16(freeNode, oldNode);
                        *(u64*)&freeNode->unk10 = oldNode->unk10;
                        *(u64*)&freeNode->unk10 = bucket->unk10;
                        *(char**)&bucket->unk10 = (char*)freeNode;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        *(u64*)&freeNode->unk10 = bucket->unk10;
                        bucket->unk10 = 0;
                    }
                } else {
                    Struct_1414cb600_cur_2* cur;  // src: GUESS (low)
                    for (cur = (Struct_1414cb600_cur_2*)home->unk10; (unsigned*)cur != &bucket->unk00; cur = (Struct_1414cb600_cur_2*)cur->unk10)
                        home = (Struct_1414cb600_home*)cur;
                    if (freeNode) {
                        copy16(freeNode, bucket);
                        *(u64*)&freeNode->unk10 = bucket->unk10;
                    } else {
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    home->unk10 = (char*)freeNode;
                    copy16(bucket, oldNode);
                    bucket->unk10 = (u64)table->sentinel;
                }
            } else {
                copy16(bucket, oldNode);
                bucket->unk10 = (u64)table->sentinel;
                --table->free;
            }
        }
        ScrapHeap_Deallocate((ScrapHeap*)table->allocPad, oldBuckets);
        return newBuckets;  // src: GUESS (low)
    }
    return newBuckets;  // src: GUESS (low)
}
