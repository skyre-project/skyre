// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hashes u64 key into chained buckets, overwrites existing key, grows via sub_14054c470 when full)
// sub_14054bf10: scatter-table insert/update (key u64 -> 8-byte value) with chained buckets (24-byte nodes at +0x20); grows via sub_14054c470. r9 (4th arg) unused by retail.
#include "types/_nested.h"
#include <intrin.h>

namespace {
struct Node {
    unsigned long long key;
    unsigned lo;
    unsigned hi;
    Node* next;
};
}

// sub_140ce25f0 is CRC32Calculator::SizeOf64 (comment only; call kept as sub_<va>)
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScatterTable_Grow_4c470(char* self);  // 14054c470

extern "C" char sub_14054bf10(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned hashBits;  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Node* head;  // src: GUESS (medium)
    Node* probe;  // src: GUESS (medium)
    unsigned freeCount;  // src: GUESS (low)
    Node* freeSlot;  // src: GUESS (medium)
    unsigned freeCursor;  // src: GUESS (low)
    Node* candidate;  // src: GUESS (low)
    Node* homeBucket;  // src: GUESS (medium)
    Node* savedNext;  // src: GUESS (low)
    Node* prev;  // src: GUESS (low)
    Node* sentinel;  // src: GUESS (medium)
    unsigned headHash;  // src: GUESS (low)

    BSCRC32_CRC_8Bytes(&hashBits, *key);
    hash = hashBits;
retry:
    buckets = (Node*)self->entries;
    if (!buckets) goto grow;
    mask = self->capacity - 1;
    head = buckets + (hash & (unsigned)mask);
    if (head->next) {
        probe = buckets + (hash & (unsigned)mask);
        do {
            // existing key: overwrite value in place
            if (probe->key == *key) {
                probe->lo = value[0];
                probe->hi = value[1];
                return 1;
            }
            probe = probe->next;
        } while (probe != (Node*)self->sentinel);
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) goto grow;
        freeCursor = self->good;
        // scan downward for a free node
        do {
            freeCursor = mask & (freeCursor - 1);
            self->good = freeCursor;
            candidate = buckets + freeCursor;
            if (candidate->next) candidate = freeSlot;
            freeSlot = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&headHash, head->key);
        homeBucket = buckets + (headHash & (unsigned)(self->capacity - 1));
        if (head == homeBucket) {
            // colliding head is in its home bucket: chain new node after it
            savedNext = head->next;
            freeSlot->key = *key;
            freeSlot->lo = value[0];
            freeSlot->hi = value[1];
            freeSlot->next = savedNext;
            head->next = freeSlot;
        } else {
            // colliding head is displaced: move it to the free slot, take its place
            for (prev = homeBucket->next; prev != head; prev = prev->next) homeBucket = prev;
            _mm_storeu_si128((__m128i*)freeSlot, *(__m128i*)head);
            freeSlot->next = head->next;  // src: GUESS (confidence: medium) (read off the code: member Node)
            homeBucket->next = freeSlot;
            sentinel = (Node*)self->sentinel;
            head->key = *key;
            head->lo = value[0];
            head->hi = value[1];
            head->next = sentinel;
        }
    } else {
        // empty bucket: write directly
        savedNext = (Node*)self->sentinel;
        head->key = *key;
        head->lo = value[0];
        head->hi = value[1];
        head->next = savedNext;
        --*(int*)&self->free;
    }
    return 1;
grow:
    BSScatterTable_Grow_4c470((char*)self);
    goto retry;  // src: GUESS (low)
}
