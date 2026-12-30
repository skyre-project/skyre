// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash with free-slot search, rehashes via sub_14029d770 on failure, copies key/value into nod)
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14029c200_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_bucket {
    unsigned int key;                 // 00  src: GUESS (medium)
    int unk04;                          // 04
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c200_bucket) == 0x18, "Struct_14029c200_bucket layout");
}

namespace {
// Struct_14029c200_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c200_candidate) == 0x18, "Struct_14029c200_candidate layout");
}

namespace {
// Struct_14029c200_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_freeNode {
    unsigned int key;                 // 00  src: GUESS (medium)
    int unk04;                          // 04
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    char* nextNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14029c200_freeNode) == 0x18, "Struct_14029c200_freeNode layout");
}

namespace {
// Struct_14029c200_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_homeBucket {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14029c200_homeBucket) == 0x18, "Struct_14029c200_homeBucket layout");
}

namespace {
// Struct_14029c200_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c200_it) == 0x18, "Struct_14029c200_it layout");
}

namespace {
struct Struct_14029c200_node;
}

namespace {
// Struct_14029c200_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    int unk04;                          // 04
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    Struct_14029c200_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c200_node) == 0x18, "Struct_14029c200_node layout");
}

namespace {
// Struct_14029c200_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c200_value {
    int unk00;                          // 00
    char unk04;                         // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_14029c200_value) == 0x8, "Struct_14029c200_value layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_9d770(void* self);  // 14029d770

// Inserts or updates a key/value node in a chained hash table; retries after a rehash/grow.
extern "C" char sub_14029c200(clib::BSTScatterTableBody* map /* src: GUESS (low) */, unsigned* key /* src: GUESS (medium) */, Struct_14029c200_value* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    int bucketMask;  // src: GUESS (medium)
    Struct_14029c200_bucket* bucket;  // src: GUESS (medium)
    Struct_14029c200_node* node;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (low)
    Struct_14029c200_freeNode* freeNode;  // src: GUESS (low)
    unsigned freeIdx;  // src: GUESS (low)
    Struct_14029c200_candidate* candidate;  // src: GUESS (low)
    Struct_14029c200_homeBucket* homeBucket;  // src: GUESS (low)
    char* nextNode;  // src: GUESS (low)
    Struct_14029c200_it* it;  // src: GUESS (low)
    char* head;  // src: GUESS (low)
    char* head2;  // src: GUESS (low)
    unsigned homeHash;  // src: GUESS (low)
    unsigned hashVal;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashVal, *key);
    hash = hashVal;
restart:
    buckets = (char*)map->entries;
    if (!buckets) {
        BSTScatterTable_Resize_9d770(map);
        goto restart;
    }
    bucketMask = map->capacity - 1;
    bucket = (Struct_14029c200_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)bucketMask)];
    if (bucket->next) {
        node = (Struct_14029c200_node*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)(map->capacity - 1))];
        do {
            if (node->key == *key) {
                node->unk04 = value->unk00;
                node->unk08 = value->unk04;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        freeCount = map->free;
        freeNode = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_9d770(map);
            goto restart;
        }
        freeIdx = map->good;
        // Scan the free-slot cursor downward for an unused bucket.
        do {
            freeIdx = bucketMask & (freeIdx - 1);
            map->good = freeIdx;
            candidate = (Struct_14029c200_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
            if (candidate->next)
                candidate = (Struct_14029c200_candidate*)freeNode;
            freeNode = (Struct_14029c200_freeNode*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
        homeBucket = (Struct_14029c200_homeBucket*)&((Struct_Holder_cap_el*)buckets)[(homeHash & (unsigned)(map->capacity - 1))];
        if ((char*)bucket == (char*)homeBucket) {
            nextNode = bucket->next;
            freeNode->key = *key;
            freeNode->unk04 = value->unk00;
            freeNode->unk08 = value->unk04;
            freeNode->nextNode = nextNode;
            bucket->next = (char*)freeNode;
        } else {
            for (it = (Struct_14029c200_it*)homeBucket->freeNode; (char*)it != (char*)bucket; it = (Struct_14029c200_it*)it->next)
                homeBucket = (Struct_14029c200_homeBucket*)it;
            *(unsigned long long*)freeNode = *(unsigned long long*)bucket;
            *(unsigned long long*)&freeNode->unk08 = *(unsigned long long*)&bucket->unk08;
            freeNode->nextNode = bucket->next;
            homeBucket->freeNode = (char*)freeNode;
            head = (char*)map->sentinel;
            bucket->key = *key;
            bucket->unk04 = value->unk00;
            bucket->unk08 = value->unk04;
            bucket->next = head;
        }
    } else {
        head2 = (char*)map->sentinel;
        bucket->key = *key;
        bucket->unk04 = value->unk00;
        bucket->unk08 = value->unk04;
        bucket->next = head2;
        --*(int*)&map->free;
    }
    return 1;
}
