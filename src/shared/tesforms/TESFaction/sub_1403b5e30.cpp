// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets, free-slot search, rehash-on-empty)
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1403b5e30_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_candidate {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1403b5e30_candidate) == 0x18, "Struct_1403b5e30_candidate layout");
}

namespace {
// Struct_1403b5e30_ownerBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_ownerBucket {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1403b5e30_ownerBucket) == 0x18, "Struct_1403b5e30_ownerBucket layout");
}

namespace {
// Struct_1403b5e30_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_walk {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1403b5e30_walk) == 0x18, "Struct_1403b5e30_walk layout");
}

namespace {
struct Struct_1403b5e30_bucket;
struct Struct_1403b5e30_node;
}

namespace {
// Struct_1403b5e30_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_base {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    Struct_1403b5e30_bucket* unk10;     // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1403b5e30_base) == 0x28, "Struct_1403b5e30_base layout");
}

namespace {
// Struct_1403b5e30_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_bucket {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1403b5e30_bucket* unk10;  // 10
};
static_assert(sizeof(Struct_1403b5e30_bucket) == 0x18, "Struct_1403b5e30_bucket layout");
}

namespace {
// Struct_1403b5e30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403b5e30_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1403b5e30_node* unk10;  // 10
};
static_assert(sizeof(Struct_1403b5e30_node) == 0x18, "Struct_1403b5e30_node layout");
}

struct Table;
extern "C" void BSTScatterTable_Rehash_b6420(void* self);  // 1403b6420: BSTScatterTable::Rehash
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64

extern "C" char sub_1403b5e30(Table* self, u64* key, unsigned* val) {
    Struct_1403b5e30_base* base = (Struct_1403b5e30_base*)self;  // src: GUESS (medium) (alias of self used for field offsets)
    unsigned hashOut;  // src: GUESS (medium) (hash of key, filled by sub_140ce25f0)
    unsigned oldHash[10];  // src: GUESS (low) (scratch hash output for the displaced entry)
    unsigned hash;  // src: GUESS (medium) (low bits pick the bucket)
    unsigned freeIdx;  // src: GUESS (low) (free-slot cursor)
    int mask;  // src: GUESS (medium) (bucket count - 1)
    int freeCount;  // src: GUESS (medium) (count of free nodes)
    char* buckets;  // src: GUESS (medium) (bucket array base)
    Struct_1403b5e30_bucket* bucket;  // src: GUESS (medium) (bucket for key)
    Struct_1403b5e30_node* node;  // src: GUESS (medium) (chain iterator)
    Struct_1403b5e30_bucket* freeSlot;  // src: GUESS (medium) (free node found by search)
    Struct_1403b5e30_candidate* candidate;  // src: GUESS (low) (free-slot candidate)
    Struct_1403b5e30_ownerBucket* ownerBucket;  // src: GUESS (medium) (bucket that owns the displaced node)
    Struct_1403b5e30_walk* walk;  // src: GUESS (low) (chain walker)
    char* nextNode;  // src: GUESS (medium) (next pointer in chain)
    char* head;  // src: GUESS (medium) (bucket chain head)

    BSCRC32_CRC_8Bytes(&hashOut, *key);
    hash = hashOut;
    for (;;) {
        buckets = (char*)base->unk20;
        if (buckets)
            break;
        BSTScatterTable_Rehash_b6420(self);  // rehash when the bucket array is missing
    }
    mask = base->unk04 - 1;
    bucket = (Struct_1403b5e30_bucket*)(buckets + 0x18 * (size_t)((size_t)hash & (unsigned)mask));
    if (bucket->unk10) {
        node = (Struct_1403b5e30_node*)(buckets + 0x18 * (size_t)((size_t)hash & (unsigned)(base->unk04 - 1)));
        do {
            if (node->unk00 == *key) {
                node->unk08 = *val;
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)base->unk10);
        freeCount = base->unk08;
        freeSlot = 0;
        if (!freeCount)
            goto retry;
        freeIdx = base->unk0C;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            base->unk0C = freeIdx;
            candidate = (Struct_1403b5e30_candidate*)(buckets + 0x18 * (size_t)freeIdx);
            if (candidate->unk10)
                candidate = (Struct_1403b5e30_candidate*)freeSlot;
            freeSlot = (Struct_1403b5e30_bucket*)candidate;
        } while (!candidate);
        base->unk08 = freeCount - 1;
        BSCRC32_CRC_8Bytes(oldHash, bucket->unk00);
        ownerBucket = (Struct_1403b5e30_ownerBucket*)(buckets + 0x18 * (size_t)((size_t)oldHash[0] & (unsigned)(base->unk04 - 1)));
        if ((char*)bucket == (char*)ownerBucket) {
            nextNode = (char*)bucket->unk10;
            freeSlot->unk00 = *key;
            freeSlot->unk08 = *val;
            *(char**)&freeSlot->unk10 = nextNode;
            bucket->unk10 = freeSlot;
        } else {
            for (walk = (Struct_1403b5e30_walk*)ownerBucket->unk10; (char*)walk != (char*)bucket; walk = (Struct_1403b5e30_walk*)walk->unk10)
                ownerBucket = (Struct_1403b5e30_ownerBucket*)walk;
            _mm_storeu_ps((float*)freeSlot, _mm_loadu_ps((float*)bucket));
            _mm_store_sd((double*)&freeSlot->unk10, _mm_load_sd((double*)&bucket->unk10));
            ownerBucket->unk10 = (char*)freeSlot;
            head = (char*)base->unk10;
            bucket->unk00 = *key;
            bucket->unk08 = *val;
            *(char**)&bucket->unk10 = head;
        }
    } else {
        head = (char*)base->unk10;
        bucket->unk00 = *key;
        bucket->unk08 = *val;
        *(char**)&bucket->unk10 = head;
        --base->unk08;
    }
    return 1;

retry:
    BSTScatterTable_Rehash_b6420(self);
    return sub_1403b5e30(self, key, val);
}
