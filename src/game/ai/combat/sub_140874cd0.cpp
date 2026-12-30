// name: BSTHashMap<K,V>::Insert  // src: GUESS (confidence: medium) (bucket chain insert with free-slot reuse, returns true)
// BSTHashMap-style insert/update of (key -> value); returns true.
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140874cd0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874cd0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140874cd0_candidate) == 0x18, "Struct_140874cd0_candidate layout");
}

namespace {
// Struct_140874cd0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874cd0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    char* nextOfBucket;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140874cd0_freeSlot) == 0x18, "Struct_140874cd0_freeSlot layout");
}

namespace {
// Struct_140874cd0_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874cd0_homeBucket {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140874cd0_homeBucket) == 0x18, "Struct_140874cd0_homeBucket layout");
}

namespace {
// Struct_140874cd0_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874cd0_walker {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140874cd0_walker) == 0x18, "Struct_140874cd0_walker layout");
}

namespace {
struct Struct_140874cd0_bucket;
}

// Opaque_140874cd0_prevInChain: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140874cd0_prevInChain;

namespace {
// Struct_140874cd0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140874cd0_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    Struct_140874cd0_bucket* unk10;     // 10
};
static_assert(sizeof(Struct_140874cd0_bucket) == 0x18, "Struct_140874cd0_bucket layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" long long BSTHashMap_Resize_75030(void* self);  // 140875030

extern "C" int sub_140874cd0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned int keyHash;  // src: GUESS (high) hash of *key, computed once
    unsigned int tmpHash[14];  // src: GUESS (medium) scratch hash output for relocation
    unsigned int bucketMask;  // src: GUESS (high) bucket count - 1
    unsigned int freeIdx;  // src: GUESS (medium) free-slot cursor
    int count;  // src: GUESS (medium) free-slot count
    char* buckets;  // src: GUESS (high) bucket array base
    Struct_140874cd0_bucket* bucket;  // src: GUESS (high) home bucket of key
    Struct_140874cd0_bucket* node;  // src: GUESS (high) chain walker for existing key
    Struct_140874cd0_freeSlot* freeSlot;  // src: GUESS (medium) free node found by scan
    Opaque_140874cd0_prevInChain* prevInChain;  // src: GUESS (medium) predecessor during relocation
    Struct_140874cd0_candidate* candidate;  // src: GUESS (low) scan candidate
    Struct_140874cd0_homeBucket* homeBucket;  // src: GUESS (medium) home bucket of the displaced node
    Struct_140874cd0_walker* walker;  // src: GUESS (medium) walks chain to find predecessor
    char* nextOfBucket;  // src: GUESS (medium) saved chain link
    char* savedHead;  // src: GUESS (low) saved sentinel link
    char* chainHead;  // src: GUESS (low) saved sentinel link (empty-bucket path)

    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)key->data);

reload:  // bucket array may be unallocated; Resize then retry
    buckets = (char*)map->entries;
    if (!buckets) {
        BSTHashMap_Resize_75030(map);
        goto reload;
    }
    bucketMask = map->capacity - 1;
    bucket = (Struct_140874cd0_bucket*)(buckets + 0x18 * (keyHash & bucketMask));
    if (bucket->unk10) {
        node = bucket;
        do {
            if (node->unk00 == (unsigned long long)key->data) {
                node->unk08 = *value;
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)map->sentinel);

        count = map->free;
        freeSlot = 0;
        if (!count) {
            BSTHashMap_Resize_75030(map);
            goto reload;
        }
        freeIdx = map->good;
        do {
            freeIdx = bucketMask & (freeIdx - 1);
            map->good = freeIdx;
            candidate = (Struct_140874cd0_candidate*)(buckets + 0x18 * (unsigned long long)freeIdx);
            if (candidate->unk10)
                candidate = (Struct_140874cd0_candidate*)freeSlot;
            freeSlot = (Struct_140874cd0_freeSlot*)candidate;
        } while (!candidate);
        map->free = count - 1;

        BSCRC32_CRC_8Bytes(tmpHash, bucket->unk00);
        homeBucket = (Struct_140874cd0_homeBucket*)(buckets + 0x18 * (unsigned long long)(tmpHash[0] & bucketMask));
        if ((char*)bucket == (char*)homeBucket) {
            nextOfBucket = (char*)bucket->unk10;
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->unk08 = *value;
            freeSlot->nextOfBucket = nextOfBucket;
            *(char**)&bucket->unk10 = (char*)freeSlot;
        } else {
            for (walker = (Struct_140874cd0_walker*)homeBucket->unk10; (char*)walker != (char*)bucket; walker = (Struct_140874cd0_walker*)walker->unk10)
                homeBucket = (Struct_140874cd0_homeBucket*)walker;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            freeSlot->nextOfBucket = (char*)bucket->unk10;
            homeBucket->unk10 = (char*)freeSlot;
            savedHead = (char*)map->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->unk08 = *value;
            *(char**)&bucket->unk10 = savedHead;
        }
    } else {
        chainHead = (char*)map->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->unk08 = *value;
        *(char**)&bucket->unk10 = chainHead;
        --*(int*)&map->free;
    }
    return 1;
}
