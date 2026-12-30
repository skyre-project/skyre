// name: HashMap::Insert  // src: GUESS (confidence: medium) (bucket chain insert with refcounted value)
// Hash-map insert of (*key -> *value) with refcount bump; returns true if inserted, false if key already present.
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_1414add10_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414add10_table {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (low)
    unsigned int freeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* buckets;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414add10_table) == 0x28, "Struct_1414add10_table layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void HashMap_Resize(void* self);  // 1414aed30

namespace {
struct HNode {
    unsigned long long key;
    volatile long* val;
    HNode* next;
};
}

extern "C" bool sub_1414add10(Struct_1414add10_table* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) */) {
    Struct_1414add10_table* table = self;  // src: GUESS (medium) map storage base
    unsigned keyHash;  // src: GUESS (medium) hash of *key
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    HNode* buckets;  // src: GUESS (medium) bucket array at +0x20
    int mask;  // src: GUESS (medium) bucket count - 1
    unsigned index;  // src: GUESS (medium) home bucket index
    HNode* bucket;  // src: GUESS (medium) home bucket node
top:
    buckets = (HNode*)table->buckets;
    if (!buckets) {
        HashMap_Resize(self);
        goto top;
    }
    mask = table->capacity - 1;
    index = keyHash & (unsigned)mask;
    bucket = buckets + index;
    if (bucket->next) {
        HNode* node = bucket;  // src: GUESS (medium) chain walk
        do {
            if (node->key == *key)
                return false;
            node = node->next;
        } while (node != (HNode*)table->sentinel);

        unsigned freeCount = table->freeCount;  // src: GUESS (low) free-slot counter
        HNode* freeSlot = 0;  // src: GUESS (low) free node found by scan
        if (!freeCount) {
            HashMap_Resize(self);
            goto top;
        }
        unsigned freeIndex = table->freeIndex;  // src: GUESS (low) free-slot cursor
        HNode* candidate;  // src: GUESS (low) scan candidate
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            table->freeIndex = freeIndex;
            candidate = buckets + freeIndex;
            if (candidate->next)
                candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        table->freeCount = (int)freeCount - 1;
        if (!freeSlot) {
            HashMap_Resize(self);
            goto top;
        }

        unsigned homeHash;  // src: GUESS (low) hash of colliding entry
        BSCRC32_CRC_8Bytes(&homeHash, bucket->key);
        HNode* home = buckets + (homeHash & (unsigned)(table->capacity - 1));  // src: GUESS (medium) colliding entry's home bucket
        if (bucket == home) {
            HNode* nextNode = bucket->next;  // src: GUESS (low) saved chain link
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->val = *value;
            if (*value)
                _InterlockedIncrement(*value);
            freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            for (HNode* it = home->next; it != bucket; it = it->next)  // src: GUESS (medium) predecessor search
                home = it;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            freeSlot->next = bucket->next;
            home->next = freeSlot;
            HNode* head = (HNode*)table->sentinel;  // src: GUESS (low) saved list head
            BSFixedString_ctor_b1040(bucket, key);
            bucket->val = *value;
            if (*value)
                _InterlockedIncrement(*value);
            bucket->next = head;
        }
    } else {
        HNode* head = (HNode*)table->sentinel;  // src: GUESS (low) saved list head
        BSFixedString_ctor_b1040(bucket, key);
        bucket->val = *value;
        if (*value)
            _InterlockedIncrement(*value);
        bucket->next = head;
        --table->freeCount;
    }
    return true;
}
