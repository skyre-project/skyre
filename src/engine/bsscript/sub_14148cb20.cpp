// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u64-keyed chained buckets with 0x28 nodes, free-slot scan from the end, overwrite on existing key, G)
#include "types/VariantBufferDescriptor.h"
#include "types/_nested.h"
#include "types/Struct_1408dda00_srcEntries_el.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14148cb20_freeNode_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148cb20_freeNode_3 {
    unsigned char _pad_0[0x8];
    unsigned char simpleValue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char payloadTail[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14148cb20_freeNode_3) == 0x18, "Struct_14148cb20_freeNode_3 layout");
}

namespace {
// Struct_14148cb20_freeNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148cb20_freeNode_2 {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14148cb20_freeNode_2) == 0x28, "Struct_14148cb20_freeNode_2 layout");
}

namespace {
// Struct_14148cb20_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cb20_cand {
    unsigned char _pad_0[0x20];
    void* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cb20_cand) == 0x28, "Struct_14148cb20_cand layout");
}

namespace {
// Struct_14148cb20_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cb20_homeBucket {
    unsigned char _pad_0[0x20];
    char* freeNode;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14148cb20_homeBucket) == 0x28, "Struct_14148cb20_homeBucket layout");
}

namespace {
// Struct_14148cb20_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cb20_walk {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cb20_walk) == 0x28, "Struct_14148cb20_walk layout");
}

namespace {
struct Struct_14148cb20_freeNode;
}

namespace {
// Struct_14148cb20_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cb20_freeNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long simpleValue;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    Struct_14148cb20_freeNode* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cb20_freeNode) == 0x28, "Struct_14148cb20_freeNode layout");
}

namespace {
struct Struct_14148cb20_bucket;
}

namespace {
// Struct_14148cb20_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148cb20_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned char simpleValue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char payloadTail[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_14148cb20_bucket* next;     // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14148cb20_bucket) == 0x28, "Struct_14148cb20_bucket layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSScript_BoundScript_SimpleValue_assign(void* dst, void* src);  // 141497290
extern "C" void BSScript_BoundScript_SimpleValue_ctor(void* dst, void* src);  // 141497140
extern "C" void BSScatterTable_Grow_8da10(void* self);  // 14148da10

// hash-map insert/assign keyed by u64 (chained buckets, 0x28-byte nodes)
extern "C" char sub_14148cb20(clib::BSTScatterTableBody* map /* src: GUESS (medium) hash map object */, unsigned long long* key /* src: GUESS (medium) key pointer */, VariantBufferDescriptor* value /* src: GUESS (medium) value pointer */) {
    unsigned hashOut = 0;  // src: GUESS (medium) CRC32 output of key
    int hash2 = 0;  // src: GUESS (medium) CRC32 of displaced node's key
    int hash;  // src: GUESS (medium) low bits of key hash
    int mask;  // src: GUESS (medium) bucket count - 1
    int freeCount;  // src: GUESS (medium) free-slot counter
    unsigned freeIdx;  // src: GUESS (medium) free-slot scan index
    char* buckets;  // src: GUESS (medium) bucket array
    Struct_14148cb20_bucket* bucket;  // src: GUESS (medium) home bucket of key
    Struct_14148cb20_freeNode* node;  // src: GUESS (medium) chain walker
    Struct_14148cb20_freeNode_2* freeNode;  // src: GUESS (medium) free node found by scan
    Struct_14148cb20_cand* cand;  // src: GUESS (low) scan candidate
    Struct_14148cb20_homeBucket* homeBucket;  // src: GUESS (medium) home bucket of displaced node
    char* nextSaved;  // src: GUESS (low) saved chain link
    char* headSaved;  // src: GUESS (low) saved list head
    char* headSaved2;  // src: GUESS (low) saved list head
    Struct_14148cb20_walk* walk;  // src: GUESS (low) chain iterator

    BSCRC32_CRC_8Bytes(&hashOut, *key);
    hash = hashOut;
retry:
    // no bucket array yet: grow the table and try again
    buckets = (char*)map->entries;
    if (!buckets) {
        BSScatterTable_Grow_8da10(map);
        goto retry;
    }
    mask = map->capacity - 1;
    bucket = (Struct_14148cb20_bucket*)&((Struct_1408dda00_srcEntries_el*)buckets)[((unsigned)hash & (unsigned)mask)];
    if (bucket->next) {
        // occupied bucket: walk the chain, overwrite on an existing key
        node = (Struct_14148cb20_freeNode*)bucket;
        do {
            if (node->key == *key) {
                BSScript_BoundScript_SimpleValue_assign(&node->simpleValue, value);
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        freeNode = 0;
        freeCount = map->free;
        if (!freeCount) {
            BSScatterTable_Grow_8da10(map);
            goto retry;
        }
        // scan for a free node, stepping down from the last index
        freeIdx = map->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            map->good = freeIdx;
            cand = (Struct_14148cb20_cand*)&((Struct_1408dda00_srcEntries_el*)buckets)[freeIdx];
            if (cand->next)
                cand = (Struct_14148cb20_cand*)freeNode;
            freeNode = (Struct_14148cb20_freeNode_2*)cand;
        } while (!cand);
        map->free = freeCount - 1;
        BSCRC32_CRC_8Bytes((unsigned*)&hash2, bucket->key);
        homeBucket = (Struct_14148cb20_homeBucket*)&((Struct_1408dda00_srcEntries_el*)buckets)[((unsigned)hash2 & (unsigned)(map->capacity - 1))];
        if ((char*)bucket == (char*)homeBucket) {
            nextSaved = (char*)bucket->next;
            BSFixedString_ctor_b1040((void**)freeNode, (void* const*)key);
            BSScript_BoundScript_SimpleValue_ctor(((Struct_14148cb20_freeNode_3*)freeNode)->simpleValue, value);
            freeNode->next = nextSaved;
            *(char**)&bucket->next = (char*)freeNode;
        } else {
            // displaced node belongs elsewhere: move it to the free node and take its slot
            for (walk = (Struct_14148cb20_walk*)homeBucket->freeNode; (char*)walk != (char*)bucket; walk = (Struct_14148cb20_walk*)walk->next)
                homeBucket = (Struct_14148cb20_homeBucket*)walk;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            _mm_storeu_si128((__m128i*)((Struct_14148cb20_freeNode_3*)freeNode)->payloadTail, _mm_loadu_si128((__m128i*)&bucket->payloadTail));
            freeNode->next = (char*)bucket->next;
            homeBucket->freeNode = (char*)freeNode;
            headSaved = (char*)map->sentinel;
            BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
            BSScript_BoundScript_SimpleValue_ctor(&bucket->simpleValue, value);
            *(char**)&bucket->next = headSaved;
        }
    } else {
        // empty home bucket: store the entry directly
        headSaved2 = (char*)map->sentinel;
        BSFixedString_ctor_b1040((void**)bucket, (void* const*)key);
        BSScript_BoundScript_SimpleValue_ctor(&bucket->simpleValue, value);
        *(char**)&bucket->next = headSaved2;
        --*(int*)&map->free;
    }
    return 1;
}
