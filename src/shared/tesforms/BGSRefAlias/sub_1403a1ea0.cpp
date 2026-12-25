// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (updates matching key or inserts into chained bucket table, relocates chain nodes, returns 1)
// sub_1403a1ea0: hash-table insert/update (key -> value) with chain relocation; returns 1
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
struct Node {
    unsigned long long key;
    unsigned long long val;
    Node* next;
};
}
// sub_140ce25f0 = CRC32Calculator::SizeOf64 (hashes a 64-bit key)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_a32b0(void* self);  // 1403a32b0

extern "C" char sub_1403a1ea0(clib::BSTScatterTableBody* table /* src: GUESS (low) */, u64* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    unsigned newHash[14];  // src: GUESS (low)
    Node* buckets;  // src: GUESS (medium)
    Node* slot;  // src: GUESS (medium)
    Node* probe;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (medium)
    Node* home;  // src: GUESS (medium)
    Node* walker;  // src: GUESS (medium)
    unsigned long long nextLink;  // src: GUESS (low)
    Node* oldHead;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    unsigned freeIdx;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&hashOut, *key);
    hash = hashOut;
retry:
    while (!(buckets = (Node*)table->entries))
        BSTScatterTable_Grow_a32b0(table);
    mask = table->capacity - 1;
    slot = buckets + (hash & mask);
    if (slot->next) {
        probe = buckets + (hash & (unsigned)(table->capacity - 1));
        do {
            if (probe->key == *key) {
                probe->val = *value;
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)table->sentinel);
        freeCount = table->free;
        freeNode = nullptr;
        if (!freeCount) {
            BSTScatterTable_Grow_a32b0(table);
            goto retry;
        }
        freeIdx = table->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            cand = buckets + freeIdx;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        table->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(newHash, slot->key);
        home = buckets + (newHash[0] & (unsigned)(table->capacity - 1));
        if (slot == home) {
            nextLink = slot->next ? (unsigned long long)slot->next : 0;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = (Node*)nextLink;
            slot->next = freeNode;
        } else {
            for (walker = home->next; walker != slot; walker = walker->next)
                home = walker;
            *freeNode = *slot;
            home->next = freeNode;
            oldHead = (Node*)table->sentinel;
            slot->key = *key;
            slot->val = *value;
            slot->next = oldHead;
        }
    } else {
        oldHead = (Node*)table->sentinel;
        slot->key = *key;
        slot->val = *value;
        slot->next = oldHead;
        --*(int*)&table->free;
    }
    return 1;
}
