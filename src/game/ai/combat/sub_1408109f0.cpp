// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained buckets with free-slot cursor and collision relocation, matching Bethesda's scatter-table in)
// Hash-table insert/update (key -> u64 value) with chained buckets and free-slot cursor; returns 1.
#include "types/_nested.h"
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" long long BSTScatterTable_Resize_11080(void* self);  // 140811080

namespace {
struct Node {
    unsigned key;
    unsigned long long val;
    Node* next;
};
}

extern "C" int sub_1408109f0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, u64* valPtr /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned oldHash;  // src: GUESS (medium)
    int hash;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Node* slot;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (medium)
    Node* homeSlot;  // src: GUESS (medium)
    Node* it;  // src: GUESS (medium)
    Node* head;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (medium)

    BSCRC32_CRC_4Bytes(&hashOut, *keyPtr);
    hash = hashOut;
    while (1) {
        buckets = (Node*)table->entries;
        if (buckets)
            break;
    LABEL_13:
        BSTScatterTable_Resize_11080(table);
    }
    mask = table->capacity - 1;
    slot = buckets + (hash & (unsigned)mask);
    if (slot->next) {
        cur = slot;
        do {
            if (cur->key == *keyPtr) {
                cur->val = *valPtr;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)table->sentinel);
        freeCount = table->free;
        freeNode = nullptr;
        if (!freeCount)
            goto LABEL_13;
        freeCursor = table->good;
        do {
            freeCursor = mask & (freeCursor - 1);
            table->good = freeCursor;
            cand = buckets + freeCursor;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        table->free = freeCount - 1;
        // Relocate the colliding node out of its home bucket if needed.
        BSCRC32_CRC_4Bytes(&oldHash, slot->key);
        homeSlot = buckets + (oldHash & (unsigned)(table->capacity - 1));
        if (slot == homeSlot) {
            nextNode = slot->next;
            freeNode->key = *keyPtr;
            freeNode->val = *valPtr;
            freeNode->next = nextNode;
            slot->next = freeNode;
        } else {
            for (it = homeSlot->next; it != slot; it = it->next)
                homeSlot = it;
            *freeNode = *slot;
            homeSlot->next = freeNode;
            head = (Node*)table->sentinel;
            slot->key = *keyPtr;
            slot->val = *valPtr;
            slot->next = head;
        }
    } else {
        nextNode = (Node*)table->sentinel;
        slot->key = *keyPtr;
        slot->val = *valPtr;
        slot->next = nextNode;
        --*(int*)&table->free;
    }
    return 1;
}
