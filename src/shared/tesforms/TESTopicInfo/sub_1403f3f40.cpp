// name: BSTHashMap_ULong64_BSFixedString_Insert  // src: GUESS (confidence: medium) (hashes u64 key via CRC32, probes buckets, rehashes when full, assigns value with BSFixedString::oper)
// sub_1403f3f40: hash-map insert (node = key, value, next; 0x18 bytes), rehash on full, returns 1
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

// Opaque_1403f3f40_v20: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f3f40_v20;

// Opaque_1403f3f40_v21: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f3f40_v21;

namespace {
struct Node {
    unsigned long long key;
    void* val;
    Node* next;
};
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScatterTable_Resize_f54c0(void* self);  // 1403f54c0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1403f3f40(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, u64* keyRef /* src: GUESS (medium) */, void* const* valueSrc /* src: GUESS (medium) */) {
    void* hashPtr;
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {hashWord +0x0, payloadSlot +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v23[0x0 + 0x10];
    using slf_v23_t0 = unsigned;
    slf_v23_t0& hashWord = *reinterpret_cast<slf_v23_t0*>(slf_v23 + 0x0 + 0x0);
    static_assert(sizeof(slf_v23_t0) <= 0x8, "splitlocal_fix: hashWord overruns its retail slot");
    using slf_v23_t1 = void*;
    slf_v23_t1& payloadSlot = *reinterpret_cast<slf_v23_t1*>(slf_v23 + 0x0 + 0x8);
    static_assert(sizeof(slf_v23_t1) <= 0x8, "splitlocal_fix: payloadSlot overruns its retail slot");
    Node* buckets;  // src: GUESS (medium)
    Node* b;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium) (node taken from free list at map+0xC)
    Node* candidate;  // src: GUESS (medium)
    Node* home;  // src: GUESS (medium)
    Node* prev;  // src: GUESS (medium)
    Node* q;  // src: GUESS (medium)
    Opaque_1403f3f40_v20* endMarker;
    Opaque_1403f3f40_v21* tailMarker;
    Node* oldNext;  // src: GUESS (medium)
    unsigned long long k;  // src: GUESS (medium)
    unsigned freeCount;  // src: GUESS (medium) (map+8, decremented on insert)
    unsigned freeIdx;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    u64 idx;  // src: GUESS (medium)
    unsigned hashVal;  // src: GUESS (medium) (low 32 bits of CRC32 of key)

    BSCRC32_CRC_8Bytes(&hashPtr, *keyRef);
    hashVal = (unsigned)(unsigned long long)hashPtr;

top:
    buckets = (Node*)map->entries;
    if (!buckets) {
        BSScatterTable_Resize_f54c0(map);
        goto top;
    }
    mask = map->capacity - 1;
    idx = hashVal & mask;
    b = buckets + idx;
    k = *keyRef;

    if (b->next) {
        Node* p = b;
        do {
            if (p->key == k) {
                BSFixedString_assign_b11e0(&p->val, (char**)valueSrc);
                return 1;
            }
            p = p->next;
        } while (p != (Node*)map->sentinel);

        freeCount = map->free;
        freeNode = nullptr;
        if (!freeCount) {
            BSScatterTable_Resize_f54c0(map);
            goto top;
        }
        freeIdx = map->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            map->good = freeIdx;
            candidate = buckets + freeIdx;
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        if (!freeNode) {
            BSScatterTable_Resize_f54c0(map);
            goto top;
        }

        BSCRC32_CRC_8Bytes(&hashWord, b->key);
        home = buckets + (hashWord & (unsigned)(map->capacity - 1));
        if (b == home) {
            oldNext = b->next;
            freeNode->key = *keyRef;
            hashPtr = &freeNode->val;
            BSFixedString_ctor_b1040(&freeNode->val, (void*)valueSrc);
            freeNode->next = oldNext;
            b->next = freeNode;
        } else {
            prev = home;
            q = home->next;
            while (q != b) {
                prev = q;
                q = q->next;
            }
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)b));
            freeNode->next = b->next;
            prev->next = freeNode;
            endMarker = (Opaque_1403f3f40_v20*)map->sentinel;
            b->key = *keyRef;
            payloadSlot = &b->val;
            BSFixedString_ctor_b1040(&b->val, (void*)valueSrc);
            b->next = (Node*)endMarker;
        }
    } else {
        tailMarker = (Opaque_1403f3f40_v21*)map->sentinel;
        payloadSlot = &b->val;
        b->key = k;
        BSFixedString_ctor_b1040(&b->val, (void*)valueSrc);
        b->next = (Node*)tailMarker;
        --map->free;
    }
    return 1;
}
