// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-slot scan, grow-and-rehash on empty table, updates existing key or inserts)
// Hash-map insert/update (key -> value, chained buckets with free-slot scan); returns true.
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_hash_table_grow_and_rehash(void* self);  // 1414e4190: BSScript hash table grow-and-rehash

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1414e2540(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium) hash of *key
    unsigned hash2;  // src: GUESS (medium) hash of the displaced node's key
    unsigned bucketHash;  // src: GUESS (medium) copy of hash used for bucket index
    unsigned mask;  // src: GUESS (high) bucket count - 1
    unsigned count;  // src: GUESS (medium) live entry count
    unsigned freeCursor;  // src: GUESS (medium) free-slot scan position
    Node* buckets;  // src: GUESS (high) bucket array at +0x20
    Node* slot;  // src: GUESS (medium) head node of the target bucket
    Node* freeNode;  // src: GUESS (medium) free node found by scan
    Node* candidate;  // src: GUESS (medium) scan candidate
    Node* bucketHead;  // src: GUESS (medium) head of the displaced node's bucket
    Node* savedNext;  // src: GUESS (medium) next pointer saved before overwrite
    Node* savedTail;  // src: GUESS (medium) tail pointer saved before overwrite
    Node* cur;  // src: GUESS (medium) chain walker

    BSCRC32_CRC_8Bytes(&hash, *key);
    bucketHash = hash;
    while (1) {
        buckets = (Node*)self->entries;
        if (buckets)
            break;
    LABEL_13:
        BSScript_hash_table_grow_and_rehash(self);  // grow and rehash, then retry
    }
    mask = self->capacity - 1;
    slot = &buckets[bucketHash & mask];
    if (slot->next) {
        Node* probe = &buckets[bucketHash & (self->capacity - 1)];  // src: GUESS (low)
        do {
            if (probe->key == *key) {
                probe->val = *value;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)self->sentinel);
        count = self->free;
        freeNode = 0;
        if (!count)
            goto LABEL_13;
        freeCursor = self->good;
        do {
            freeCursor = mask & (freeCursor - 1);
            self->good = freeCursor;
            candidate = &buckets[freeCursor];
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = count - 1;
        BSCRC32_CRC_8Bytes(&hash2, slot->key);
        bucketHead = &buckets[hash2 & (unsigned)(self->capacity - 1)];
        if (slot == bucketHead) {
            savedNext = slot->next;
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->val = *value;
            freeNode->next = savedNext;
            slot->next = freeNode;
        } else {
            for (cur = bucketHead->next; cur != slot; cur = cur->next)
                bucketHead = cur;
            freeNode->key = slot->key;
            freeNode->val = slot->val;
            freeNode->next = slot->next;
            bucketHead->next = freeNode;
            savedTail = (Node*)self->sentinel;
            BSFixedString_ctor_b1040(slot, key);
            slot->val = *value;
            slot->next = savedTail;
        }
    } else {
        savedTail = (Node*)self->sentinel;
        BSFixedString_ctor_b1040(slot, key);
        slot->val = *value;
        slot->next = savedTail;
        --self->free;
    }
    return 1;
}
