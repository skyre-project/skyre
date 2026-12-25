// name: HashMap::InsertOrUpdate  // src: GUESS (confidence: medium) (insert-or-update logic, sub_14062B560)
#include <windows.h>
#include <intrin.h>

// Opaque_14062b560_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062b560_self;

// Opaque_14062b560_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062b560_value;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSTScatterTable_Grow_2ff80(void* self);  // 14062ff80

namespace {
struct HNode {
    unsigned long long key;
    void* value;
    HNode* next;
};
struct HMap {
    char p0[4];
    int nbuckets;
    int count;
    unsigned freeIdx;
    HNode* sentinel;
    char p1[8];
    HNode* table;
};
}

// hash-map insert-or-update (sub_14062B560)
extern "C" char sub_14062b560(Opaque_14062b560_self* self /* src: GUESS (high) */, unsigned long long* key /* src: GUESS (medium) */, Opaque_14062b560_value* value /* src: GUESS (medium) */) {
    HMap* m = (HMap*)self;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned bucketHash;  // src: GUESS (medium)
    unsigned oldHash;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    HNode* buckets;  // src: GUESS (medium)
    HNode* bucket;  // src: GUESS (medium)
    HNode* node;  // src: GUESS (medium)
    HNode* freeNode;  // src: GUESS (medium)
    HNode* prev;  // src: GUESS (medium)
    HNode* candidate;  // src: GUESS (medium)
    HNode* homeSlot;  // src: GUESS (medium)
    HNode* nextNode;  // src: GUESS (medium)
    HNode* sentinelNext;  // src: GUESS (medium)
    HNode* sentinelHome;  // src: GUESS (medium)
    HNode* i;  // src: GUESS (low)
    __m128i t;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hash, *key);
    bucketHash = hash;
top:
    buckets = m->table;
    if (!buckets) goto l12;
    mask = m->nbuckets - 1;
    bucket = &buckets[bucketHash & (unsigned)mask];
    node = bucket;
    if (bucket->next) {
        do {
            if (node->key == *key) {
                BSFixedString_assign_b11e0(&node->value, value);
                return 1;
            }
            node = node->next;
        } while (node != m->sentinel);
        freeNode = nullptr;
        count = m->count;
        if (!count) goto l12;
        freeIdx = m->freeIdx;
        do {
            freeIdx = mask & (freeIdx - 1);
            m->freeIdx = freeIdx;
            candidate = &buckets[freeIdx];
            if (candidate->next) candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        m->count = count - 1;
        BSCRC32_CRC_8Bytes(&oldHash, bucket->key);
        homeSlot = &buckets[oldHash & (unsigned)(m->nbuckets - 1)];
        if (bucket == homeSlot) {
            nextNode = bucket->next;
            BSFixedString_ctor_b1040(freeNode, key);
            BSFixedString_ctor_b1040(&freeNode->value, value);
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            for (i = homeSlot->next; i != bucket; i = i->next) homeSlot = i;
            t = _mm_loadu_si128((const __m128i*)bucket);
            _mm_storeu_si128((__m128i*)freeNode, t);
            freeNode->next = bucket->next;
            homeSlot->next = freeNode;
            sentinelHome = m->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            BSFixedString_ctor_b1040(&bucket->value, value);
            bucket->next = sentinelHome;
        }
    } else {
        sentinelNext = m->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        BSFixedString_ctor_b1040(&bucket->value, value);
        bucket->next = sentinelNext;
        --m->count;
    }
    return 1;
l12:
    BSTScatterTable_Grow_2ff80(self);
    goto top;
}
