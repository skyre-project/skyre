// name: HashTable::Insert  // src: GUESS (confidence: medium) (updates existing key or inserts into chained buckets using a free-slot cursor; calls Rehash when buc)
// Hash-table insert/update (key -> u64 value) with chained buckets and free-slot cursor; returns 1.
#include "types/Struct_140792b90.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" unsigned long long HashTable_Rehash_92f10(void* self);  // 140792f10

namespace {
struct Node {
    unsigned key;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_140792b90(Struct_140792b90* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned hashOut;  // src: GUESS (low)
    unsigned hashAlt;  // src: GUESS (low)
    int hash;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* freeSlot;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (medium)
    Node* home;  // src: GUESS (medium)
    Node* it;  // src: GUESS (low)
    Node* oldHead;  // src: GUESS (low)
    Node* oldNext;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;
    while (1) {
        buckets = (Node*)self->unk618;
        if (buckets)
            break;
    retry:
        HashTable_Rehash_92f10(self);
    }
    mask = self->unk04 - 1;
    bucket = buckets + (hash & (unsigned)mask);
    if (bucket->next) {
        cur = bucket;
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->unk10);
        freeCount = self->unk08;
        freeSlot = nullptr;
        if (!freeCount)
            goto retry;  // src: GUESS (low)
        freeCursor = self->unk0C;
        do {
            freeCursor = mask & (freeCursor - 1);
            self->unk0C = freeCursor;
            cand = buckets + freeCursor;
            if (cand->next)
                cand = freeSlot;
            freeSlot = cand;
        } while (!cand);
        self->unk08 = freeCount - 1;
        BSCRC32_CRC_4Bytes(&hashAlt, bucket->key);
        home = buckets + (hashAlt & (unsigned)(self->unk04 - 1));
        if (bucket == home) {
            oldNext = bucket->next;
            freeSlot->key = *key;
            freeSlot->val = *value;
            freeSlot->next = oldNext;
            bucket->next = freeSlot;
        } else {
            for (it = home->next; it != bucket; it = it->next)
                home = it;
            *freeSlot = *bucket;
            home->next = freeSlot;
            oldHead = (Node*)self->unk10;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = oldHead;
        }
    } else {
        oldNext = (Node*)self->unk10;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = oldNext;
        --*(int*)&self->unk08;
    }
    return 1;
}
