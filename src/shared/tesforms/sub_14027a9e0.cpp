// name: BSTHashMap<u32,BSFixedString>::Insert  // src: GUESS (confidence: medium) (Hash insert/update with rehash on grow; value copied via BSFixedString::operator=; called from TESOb)
// Hash-map insert/update (node 0x18 bytes: key@0, value@8, next@0x10); rehashes via sub_14027b080 and retries; returns true.
#include "types/_nested.h"

// Opaque_14027a9e0_valuePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14027a9e0_valuePtr;
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" void BSTHashMap_u32_u64_grow_7b080(void* self);  // 14027b080

namespace {
struct Node {
    unsigned key;
    unsigned long long val;
    Node* next;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14027a9e0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* keyPtr /* src: GUESS (high) */, Opaque_14027a9e0_valuePtr* valuePtr /* src: GUESS (high) */) {
    unsigned long long hash64;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {homeHash +0x0, bucketSlot +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v25[0x0 + 0x10];
    using slf_v25_t0 = unsigned;
    slf_v25_t0& homeHash = *reinterpret_cast<slf_v25_t0*>(slf_v25 + 0x0 + 0x0);
    static_assert(sizeof(slf_v25_t0) <= 0x8, "splitlocal_fix: homeHash overruns its retail slot");
    using slf_v25_t1 = void*;
    slf_v25_t1& bucketSlot = *reinterpret_cast<slf_v25_t1*>(slf_v25 + 0x0 + 0x8);
    static_assert(sizeof(slf_v25_t1) <= 0x8, "splitlocal_fix: bucketSlot overruns its retail slot");
    BSCRC32_CRC_4Bytes(&hash64, *keyPtr);
    int hash = hash64;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* bucketHead;  // src: GUESS (low)
    Node* cur;  // src: GUESS (medium)
    for (;;) {
        buckets = (Node*)self->entries;
        if (!buckets) {
            BSTHashMap_u32_u64_grow_7b080(self);
            continue;
        }
        mask = self->capacity - 1;
        bucket = buckets + (hash & (unsigned)mask);
        bucketHead = bucket;
        unsigned keyVal = *keyPtr;  // src: GUESS (medium)
        if (bucket->next) {
            cur = buckets + (hash & (unsigned)mask);
            do {
                if (cur->key == keyVal) {
                    BSFixedString_assign_b11e0(&cur->val, valuePtr);
                    return 1;
                }
                cur = cur->next;
            } while (cur != (Node*)self->sentinel);
            int freeCount = self->free;  // src: GUESS (medium)
            Node* freeNode = nullptr;  // src: GUESS (medium)
            if (!freeCount) {
                BSTHashMap_u32_u64_grow_7b080(self);
                continue;
            }
            unsigned freeIdx = self->good;  // src: GUESS (medium)
            do {
                freeIdx = mask & (freeIdx - 1);
                self->good = freeIdx;
                Node* cand = buckets + freeIdx;  // src: GUESS (low)
                if (cand->next) cand = freeNode;
                freeNode = cand;
            } while (!freeNode);
            self->free = freeCount - 1;
            BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
            Node* prev = buckets + (homeHash & (unsigned)(self->capacity - 1));  // src: GUESS (medium)
            if (bucket == prev) {
                Node* bucketNext = bucket->next;  // src: GUESS (medium)
                unsigned keyCopy = *keyPtr;  // src: GUESS (medium)
                hash64 = (unsigned long long)&freeNode->val;
                freeNode->key = keyCopy;
                BSFixedString_ctor_b1040(&freeNode->val, valuePtr);
                freeNode->next = bucketNext;
                bucket->next = freeNode;
            } else {
                Node* it;  // src: GUESS (low)
                for (it = prev->next; it != bucket; it = it->next)
                    prev = it;
                *freeNode = *bucket;
                prev->next = freeNode;
                Node* headNext = (Node*)self->sentinel;  // src: GUESS (medium)
                unsigned keyCopy2 = *keyPtr;  // src: GUESS (medium)
                bucketSlot = &bucket->val;
                bucket->key = keyCopy2;
                BSFixedString_ctor_b1040(&bucket->val, valuePtr);
                bucket->next = headNext;
            }
        } else {
            Node* headNext2 = (Node*)self->sentinel;  // src: GUESS (medium)
            bucketSlot = &bucket->val;
            bucket->key = keyVal;
            BSFixedString_ctor_b1040(&bucket->val, valuePtr);
            bucket->next = headNext2;
            --*(int*)&self->free;
        }
        return 1;
    }
}
