// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-node scan, updates value on matching key, grows via sub_1403f6a30 when ful)
// sub_1403f6640: hash-map insert-or-update (key,value) with chained buckets, grow via sub_1403f6a30
#include "types/_nested.h"
#include "array_element.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1403f6640_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6640_candidate {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1403f6640_candidate) == 0x10, "Struct_1403f6640_candidate layout");
}

namespace {
// Struct_1403f6640_displacedBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6640_displacedBucket {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1403f6640_displacedBucket) == 0x10, "Struct_1403f6640_displacedBucket layout");
}

namespace {
// Struct_1403f6640_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6640_freeNode {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_1403f6640_freeNode) == 0x10, "Struct_1403f6640_freeNode layout");
}

namespace {
// Struct_1403f6640_iter: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6640_iter {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1403f6640_iter) == 0x10, "Struct_1403f6640_iter layout");
}

namespace {
struct Struct_1403f6640_bucket;
}

namespace {
// Struct_1403f6640_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6640_bucket {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    Struct_1403f6640_bucket* unk08;     // 08
};
static_assert(sizeof(Struct_1403f6640_bucket) == 0x10, "Struct_1403f6640_bucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_f6a30(void* self);  // 1403f6a30

extern "C" char sub_1403f6640(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, unsigned* value /* src: GUESS (high) */) {
    unsigned keyHash = 0;  // src: GUESS (medium) hash of the key being inserted
    unsigned occupantHash = 0;  // src: GUESS (medium) hash of the key already in the bucket
    unsigned hash;  // src: GUESS (medium) hash of the key
    char* buckets;  // src: GUESS (medium) bucket array at map+0x20
    Struct_1403f6640_bucket* bucket;  // src: GUESS (medium) bucket selected by hash & mask
    Struct_1403f6640_freeNode* freeNode = 0;  // src: GUESS (medium) free node found for chained insert
    Struct_1403f6640_candidate* candidate;  // src: GUESS (low) scan result while searching for a free node
    Struct_1403f6640_displacedBucket* displacedBucket;  // src: GUESS (low) bucket of the node that was in the way
    Struct_1403f6640_iter* iter;  // src: GUESS (low) chain walker
    char* next;  // src: GUESS (low) saved chain link
    int freeCount;  // src: GUESS (low) map+0x8 counter of free nodes
    unsigned freeIndex;  // src: GUESS (low) map+0xC cursor for the free-node scan
    int mask;  // src: GUESS (medium) bucket count minus one

    // hash is CRC32CalculatorHash32 (sub_140ce2570)
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    hash = keyHash;
    for (;;) {
        buckets = (char*)map->entries;
        if (!buckets) {
            BSTScatterTable_Grow_f6a30(map);
            continue;
        }
        mask = map->capacity - 1;
        bucket = (Struct_1403f6640_bucket*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, buckets, (hash & (unsigned)mask));
        if (bucket->unk08) {
            Struct_1403f6640_bucket* node = bucket;  // src: GUESS (medium) walks the bucket chain
            do {
                if (node->unk00 == *key) {
                    node->unk04 = *value;
                    return 1;
                }
                node = node->unk08;
            } while ((char*)node != (char*)map->sentinel);
            freeCount = map->free;
            freeNode = 0;
            if (!freeCount) {
                BSTScatterTable_Grow_f6a30(map);
                continue;
            }
            freeIndex = map->good;
            do {
                candidate = (Struct_1403f6640_candidate*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, buckets, (unsigned)(mask & (int)(freeIndex - 1)));
                freeIndex = (unsigned)mask & (freeIndex - 1);
                map->good = freeIndex;
                if (candidate->unk08)
                    candidate = (Struct_1403f6640_candidate*)freeNode;
                freeNode = (Struct_1403f6640_freeNode*)candidate;
            } while (!candidate);
            map->free = freeCount - 1;
            BSCRC32_CRC_4Bytes(&occupantHash, bucket->unk00);
            displacedBucket = (Struct_1403f6640_displacedBucket*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, buckets, (unsigned)(occupantHash & (unsigned)(map->capacity - 1)));
            if ((char*)bucket == (char*)displacedBucket) {
                next = (char*)bucket->unk08;
                freeNode->unk00 = *key;
                freeNode->unk04 = *value;
                freeNode->unk08 = next;
                *(char**)&bucket->unk08 = (char*)freeNode;
            } else {
                for (iter = (Struct_1403f6640_iter*)displacedBucket->unk08; (char*)iter != (char*)bucket; iter = (Struct_1403f6640_iter*)iter->unk08)
                    displacedBucket = (Struct_1403f6640_displacedBucket*)iter;
                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
                displacedBucket->unk08 = (char*)freeNode;
                next = (char*)map->sentinel;
                bucket->unk00 = *key;
                bucket->unk04 = *value;
                *(char**)&bucket->unk08 = next;
            }
            return 1;
        } else {
            next = (char*)map->sentinel;
            bucket->unk00 = *key;
            bucket->unk04 = *value;
            *(char**)&bucket->unk08 = next;
            --*(int*)&map->free;
            return 1;
        }
    }
}
