// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hash-bucket insert or replace, key/value pointers)
#include "types/Struct_140bd5ab0.h"
#include <windows.h>

namespace {
// Struct_140bd5ab0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd5ab0_value {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140bd5ab0_value) == 0x8, "Struct_140bd5ab0_value layout");
}

// Opaque_140bd5ab0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd5ab0_map;

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" long long BSTHashMap_Resize_da6a0(void* self);  // 140bda6a0

namespace {
struct HNode {
    unsigned long long key;
    void* val;
    HNode* next;
};
}

// BSTHashMap-style insert/replace: key at a2, value at a3, map at a1.
extern "C" char sub_140bd5ab0(Struct_140bd5ab0* self_ /* src: GUESS (medium) */, void** key /* src: GUESS (high) */, Struct_140bd5ab0_value* value /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*key);
    HNode* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    HNode* node;  // src: GUESS (medium)
retry:
    // Bucket array missing: grow the table and check again.
    for (;;) {
        buckets = (HNode*)self_->entries;
        if (buckets) break;
        BSTHashMap_Resize_da6a0(self_);
    }
    mask = self_->capacity - 1;
    node = buckets + (hash & (unsigned)mask);
    if (node->next) {
        // Bucket is occupied: walk the chain looking for an existing key.
        HNode* it = buckets + (hash & (unsigned)(self_->capacity - 1));  // src: GUESS (medium)
        do {
            if (it->key == (unsigned long long)*key) {
                it->val = value->unk00;
                return 1;
            }
            it = it->next;
        } while (it != (HNode*)self_->sentinel);
        int freeCount = self_->freeCount;  // src: GUESS (medium)
        if (!freeCount) {
            BSTHashMap_Resize_da6a0(self_);
            goto retry;
        }
        HNode* freeSlot = 0;  // src: GUESS (medium)
        unsigned idx = self_->lastFree;  // src: GUESS (medium)
        HNode* cand;  // src: GUESS (medium)
        // Scan downward for a free bucket to use as the overflow slot.
        do {
            idx = (unsigned)mask & (idx - 1);
            self_->lastFree = idx;
            cand = buckets + idx;
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        self_->freeCount = freeCount - 1;
        unsigned newHash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&newHash, node->key);
        HNode* homeNode = buckets + (newHash & (unsigned)(self_->capacity - 1));  // src: GUESS (medium)
        if (node == homeNode) {
            // Occupant belongs in its home bucket: new entry goes into the free slot.
            HNode* nextNode = node->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->val = value->unk00;
            freeSlot->next = nextNode;
            node->next = freeSlot;
        } else {
            // Occupant is out of place: move it to the free slot and take its bucket.
            for (HNode* cur = homeNode->next; cur != node; cur = cur->next) homeNode = cur;  // src: GUESS (medium)
            *freeSlot = *node;
            homeNode->next = freeSlot;
            HNode* oldHead = (HNode*)self_->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(node, key);
            node->val = value->unk00;
            node->next = oldHead;
        }
        return 1;
    }
    {
        // Bucket is empty: insert directly and decrement the free count.
        HNode* head = (HNode*)self_->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(node, key);
        node->val = value->unk00;
        node->next = head;
        --*(int*)&self_->freeCount;
    }
    return 1;
}
