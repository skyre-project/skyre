// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key into bucket, chains collisions, takes free slots, calls grow routine on full table)
// sub_14082a7e0 — BSTScatterTable<uint64_t>::Insert
#include <stdint.h>

namespace {
struct Node {
    uint64_t key;
    Node* next;
};
}  // namespace

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFreeIndex;
    Node* sentinel;
    uint64_t pad18;
    Node* entries;
};

extern "C" void BSTScatterTable_Grow_2c2b0(ScatterTable* self);  // 14082c2b0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_14082a7e0(ScatterTable* self, const uint64_t* keyPtr) {
    unsigned hash1;
    BSCRC32_CRC_8Bytes(&hash1, *keyPtr);
    unsigned h = hash1;

    for (;;) {
        Node* entries = self->entries;
        if (entries) {
            uint32_t mask = self->capacity - 1;
            Node* bucket = &entries[h & mask];
            if (!bucket->next) {
                size_t k = *keyPtr;
                Node* sent = self->sentinel;
                bucket->key = k;
                bucket->next = sent;
                --self->freeCount;
                return true;
            }

            uint64_t k = *keyPtr;
            Node* cur = bucket;
            while (cur->key != k) {
                cur = cur->next;
                if (cur == self->sentinel) {
                    uint32_t freeCnt = self->freeCount;
                    Node* freeSlot = nullptr;
                    if (freeCnt) {
                        uint32_t idx = self->lastFreeIndex;
                        do {
                            uint32_t nextIdx = (idx - 1) & mask;
                            Node* candidate = &entries[nextIdx];
                            idx = nextIdx;
                            self->lastFreeIndex = nextIdx;
                            if (candidate->next)
                                candidate = freeSlot;
                            freeSlot = candidate;
                        } while (!freeSlot);
                        self->freeCount = freeCnt - 1;
                        if (freeSlot) {
                            unsigned hash2;
                            BSCRC32_CRC_8Bytes(&hash2, bucket->key);
                            Node* otherBucket = &entries[hash2 & (self->capacity - 1)];
                            if (bucket == otherBucket) {
                                Node* oldNext = bucket->next;
                                freeSlot->key = *keyPtr;
                                freeSlot->next = oldNext;
                                bucket->next = freeSlot;
                            } else {
                                for (Node* i = otherBucket->next; i != bucket; i = i->next)
                                    otherBucket = i;
                                *freeSlot = *bucket;
                                otherBucket->next = freeSlot;
                                uint64_t newKey = *keyPtr;
                                Node* sent = self->sentinel;
                                bucket->key = newKey;
                                bucket->next = sent;
                            }
                            return true;
                        }
                    }
                    goto grow;
                }
            }
            return true;
        }
    grow:
        BSTScatterTable_Grow_2c2b0(self);
    }
}
