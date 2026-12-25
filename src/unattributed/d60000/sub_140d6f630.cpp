// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-update on chained hash buckets with free-slot cursor, grow on full, returns bool; caller i)
// Hash map insert-or-update (sub_140d6f630): find key in bucket chain, else place into free slot, relocating a foreign-bucket node if needed.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    long long val;
    Node* next;
};
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Resize_6f7c0(char* self);  // 140d6f7c0

extern "C" char sub_140d6f630(clib::BSTScatterTableBody* self /* src: GUESS (high) */, int* key /* src: GUESS (high) */, s64* value /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium) hash output of sub_140ce2570
    BSCRC32_CRC_4Bytes(&keyHash, (unsigned)*key);
    unsigned hash = keyHash;  // src: GUESS (medium) hash of the key being inserted
    for (;;) {
        Node* buckets;  // src: GUESS (medium) bucket array at +0x20
        for (;;) {
            buckets = (Node*)self->entries;
            if (buckets) break;
            BSScatterTable_Resize_6f7c0((char*)self);  // grow/allocate when buckets missing
        }
        int mask = self->capacity - 1;  // src: GUESS (medium) bucket count minus one
        Node* bucket = buckets + (hash & (unsigned)mask);  // src: GUESS (medium) home bucket for hash
        if (bucket->next) {
            Node* cur = buckets + (hash & (unsigned)(self->capacity - 1));  // src: GUESS (medium) chain walker
            do {
                if (cur->key == (unsigned)*key) {
                    cur->val = *value;  // existing key: update value
                    return 1;
                }
                cur = cur->next;
            } while (cur != (Node*)self->sentinel);
            int freeCount = self->free;  // src: GUESS (medium) free node count
            Node* freeNode = 0;  // src: GUESS (medium) free slot found by scan
            if (!freeCount) {
                BSScatterTable_Resize_6f7c0((char*)self);  // no free slots: grow and retry
                continue;
            }
            unsigned freeIdx = self->good;  // src: GUESS (medium) free-list cursor
            do {
                freeIdx = mask & (freeIdx - 1);
                self->good = freeIdx;
                Node* cand = buckets + freeIdx;  // src: GUESS (low) candidate free node
                if (cand->next) cand = freeNode;
                freeNode = cand;
            } while (!freeNode);
            self->free = freeCount - 1;
            unsigned hashOut[14];  // src: GUESS (low) scratch for hash of displaced key
            BSCRC32_CRC_4Bytes(hashOut, (unsigned)bucket->key);
            Node* homeBucket = buckets + (hashOut[0] & (unsigned)(self->capacity - 1));  // src: GUESS (medium) home bucket of displaced node
            if (bucket == homeBucket) {
                // displaced node is in its own bucket: chain new node after it
                Node* savedNext = bucket->next;  // src: GUESS (medium) saved chain link
                freeNode->key = *key;
                freeNode->val = *value;
                freeNode->next = savedNext;
                bucket->next = freeNode;
            } else {
                // displaced node belongs to another bucket: move it to the free slot
                Node* walker = homeBucket->next;  // src: GUESS (medium) walks chain to predecessor
                for (; walker != bucket; walker = walker->next)
                    homeBucket = walker;
                *freeNode = *bucket;
                homeBucket->next = freeNode;
                Node* head = (Node*)self->sentinel;  // src: GUESS (medium) chain head sentinel
                bucket->key = *key;
                bucket->val = *value;
                bucket->next = head;
            }
        } else {
            Node* head = (Node*)self->sentinel;  // src: GUESS (medium) chain head sentinel
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = head;
            --*(int*)&self->free;
        }
        return 1;
    }
}
