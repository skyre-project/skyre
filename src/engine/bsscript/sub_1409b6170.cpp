// name: BSTHashMap<uint32_t,RefPair>::InsertOrUpdate  // src: GUESS (confidence: medium) (hash-table insert/update keyed by u32)
#include "types/_nested.h"
#include "types/Struct_1408dda00_srcEntries_el.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409b6170_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6170_candidate {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6170_candidate) == 0x28, "Struct_1409b6170_candidate layout");
}

namespace {
// Struct_1409b6170_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6170_freeNode {
    unsigned char _pad_0[0x10];
    unsigned char namePair[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    double next;                       // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6170_freeNode) == 0x28, "Struct_1409b6170_freeNode layout");
}

namespace {
// Struct_1409b6170_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6170_homeBucket {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6170_homeBucket) == 0x28, "Struct_1409b6170_homeBucket layout");
}

namespace {
// Struct_1409b6170_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6170_prev {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6170_prev) == 0x28, "Struct_1409b6170_prev layout");
}

namespace {
struct Struct_1409b6170_bucket;
}

namespace {
// Struct_1409b6170_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6170_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* boundScript;                        // 08  src: GUESS (medium)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    Struct_1409b6170_bucket* freeNode;     // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b6170_bucket) == 0x28, "Struct_1409b6170_bucket layout");
}

extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTScatterTable_Grow_b7b30(void* self);  // 1409b7b30
extern "C" void* BSTScatterTableEntry_Construct(void* node, void* end, const void* key, void* val);  // 1409b74a0

// Hash-table insert/update keyed by u32; stores refcounted ptr pair into node.
extern "C" char sub_1409b6170(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, volatile signed __int32** value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (low)
    unsigned hashOut2;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_1409b6170_bucket* bucket;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;
reload:
    buckets = (char*)table->entries;
    if (!buckets) {
        BSTScatterTable_Grow_b7b30(table);
        goto reload;
    }
    mask = table->capacity - 1;
    index = hash & mask;
    bucket = (Struct_1409b6170_bucket*)&((Struct_1408dda00_srcEntries_el*)buckets)[(size_t)index];
    if (bucket->freeNode) {
        Struct_1409b6170_bucket* node = bucket;  // src: GUESS (medium)
        do {
            if (node->key == *key) {
                volatile signed __int32* newPtr = *value;  // src: GUESS (medium)
                volatile signed __int32* oldPtr = (volatile int*)node->boundScript;  // src: GUESS (medium)
                if (newPtr != oldPtr) {
                    if (newPtr)
                        _InterlockedIncrement((volatile long*)newPtr);
                    *(volatile int**)&node->boundScript = newPtr;
                    BSScript_BoundScript_DecRef((int*)oldPtr);
                }
                BSFixedString_assign_b11e0(&node->unk10, value + 1);
                BSFixedString_assign_b11e0(&node->unk18, value + 2);
                return 1;
            }
            node = node->freeNode;
        } while ((char*)node != (char*)table->sentinel);
        {
            unsigned count = table->free;  // src: GUESS (medium)
            Struct_1409b6170_freeNode* freeNode = 0;  // src: GUESS (medium)
            unsigned freeIdx;  // src: GUESS (medium)
            Struct_1409b6170_candidate* candidate;  // src: GUESS (medium)
            if (!count) {
                BSTScatterTable_Grow_b7b30(table);
                goto reload;
            }
            freeIdx = table->good;
            do {
                freeIdx = mask & (freeIdx - 1);
                table->good = freeIdx;
                candidate = (Struct_1409b6170_candidate*)&((Struct_1408dda00_srcEntries_el*)buckets)[(size_t)freeIdx];
                if (candidate->next)
                    candidate = (Struct_1409b6170_candidate*)freeNode;
                freeNode = (Struct_1409b6170_freeNode*)candidate;
            } while (!candidate);
            table->free = count - 1;
            BSCRC32_CRC_4Bytes(&hashOut2, bucket->key);
            {
                Struct_1409b6170_homeBucket* homeBucket = (Struct_1409b6170_homeBucket*)&((Struct_1408dda00_srcEntries_el*)buckets)[(size_t)(hashOut2 & (table->capacity - 1))];  // src: GUESS (medium)
                if ((char*)bucket == (char*)homeBucket) {
                    BSTScatterTableEntry_Construct(freeNode, bucket->freeNode, key, value);
                    *(char**)&bucket->freeNode = (char*)freeNode;
                } else {
                    Struct_1409b6170_prev* prev;  // src: GUESS (low)
                    for (prev = (Struct_1409b6170_prev*)homeBucket->next; (char*)prev != (char*)bucket; prev = (Struct_1409b6170_prev*)prev->next)
                        homeBucket = (Struct_1409b6170_homeBucket*)prev;
                    _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
                    _mm_storeu_si128((__m128i*)&freeNode->namePair, _mm_loadu_si128((__m128i*)&bucket->unk10));
                    freeNode->next = *(double*)&bucket->freeNode;
                    homeBucket->next = (char*)freeNode;
                    BSTScatterTableEntry_Construct(bucket, table->sentinel, key, value);
                }
            }
        }
    } else {
        BSTScatterTableEntry_Construct(bucket, table->sentinel, key, value);
        --table->free;
    }
    return 1;
}
