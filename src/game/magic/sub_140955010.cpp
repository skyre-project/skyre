// name: BSTScatterTable::Insert  // src: GUESS (confidence: high) (hash-bucketed chain walk to sentinel, free-slot scan from lastFree, grow via sub_140957490 on full t)
// sub_140955010: BSTScatterTable::Insert (64-bit key, 128-bit value, 32-byte entry)
// Kit draft fk05, checked against the retail asm line by line (bucket = entries + 0x20 * (hash & (capacity-1)); chain walk
// to the sentinel at +0x10; free-slot scan from lastFree (+0xc) downwards; relocation of a foreign head; grow = the call at +0xb2).
#include <stdint.h>

namespace {
struct Value16 {
    unsigned long long lo;
    unsigned long long hi;
};

struct Entry {
    unsigned long long key;
    Value16 val;
    Entry* next;
};
}  // namespace

namespace {
struct ScatterTable {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};

}

extern "C" void BSTScatterTable_Grow_57490(ScatterTable* self);  // 140957490
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_140955010(ScatterTable* self /* src: GUESS (high) */, const unsigned long long* key /* src: GUESS (high) */, const Value16* val /* src: GUESS (high) */) {
    unsigned int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned int hash = keyHash;  // src: GUESS (medium)

    for (;;) {
        Entry* buckets = self->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned int bucketMask = self->capacity - 1;  // src: GUESS (medium)
            Entry* bucket = &buckets[hash & bucketMask];  // src: GUESS (medium)
            if (bucket->next != nullptr) {
                Entry* node = bucket;  // src: GUESS (medium)
                do {
                    if (node->key == *key) {
                        node->val = *val;
                        return true;
                    }
                    node = node->next;
                } while (node != self->sentinel);

                unsigned int freeRemaining = self->freeCount;  // src: GUESS (medium)
                Entry* freeSlot = nullptr;  // src: GUESS (medium)
                if (freeRemaining != 0) {
                    unsigned int scanIdx = self->lastFree;  // src: GUESS (medium)
                    do {
                        unsigned int candIdx = (scanIdx - 1) & bucketMask;  // src: GUESS (medium)
                        Entry* candidate = &buckets[candIdx];  // src: GUESS (medium)
                        scanIdx = candIdx;
                        self->lastFree = scanIdx;
                        if (candidate->next != nullptr)
                            candidate = freeSlot;
                        freeSlot = candidate;
                    } while (!freeSlot);
                    self->freeCount = freeRemaining - 1;
                }

                if (freeSlot != nullptr) {
                    unsigned int movedHash;  // src: GUESS (medium)
                    BSCRC32_CRC_8Bytes(&movedHash, bucket->key);
                    Entry* chainHead = &buckets[movedHash & (self->capacity - 1)];  // src: GUESS (medium)
                    if (bucket == chainHead) {
                        Entry* nextNode = bucket->next;  // src: GUESS (medium)
                        freeSlot->key = *key;
                        freeSlot->val = *val;
                        freeSlot->next = nextNode;
                        bucket->next = freeSlot;
                    } else {
                        for (Entry* prev = chainHead->next; prev != bucket; prev = prev->next)  // src: GUESS (medium)
                            chainHead = prev;
                        *freeSlot = *bucket;
                        chainHead->next = freeSlot;
                        Entry* sentinelNode = self->sentinel;  // src: GUESS (medium)
                        bucket->key = *key;
                        bucket->val = *val;
                        bucket->next = sentinelNode;
                    }
                    return true;
                }
            } else {
                Entry* sentinelNode = self->sentinel;  // src: GUESS (medium)
                bucket->key = *key;
                bucket->val = *val;
                bucket->next = sentinelNode;
                --self->freeCount;
                return true;
            }
        }
        BSTScatterTable_Grow_57490(self);
    }
}
