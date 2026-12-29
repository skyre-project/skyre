// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on uint32 key with refcounted value, free-slot scan, calls grow routine on full)
// sub_1409b6330: scatter table insert/assign (uint32 key, refcounted value)
#include <intrin.h>
#include <stdint.h>

namespace {
struct Node {
    uint32_t key;
    uint32_t pad;
    volatile long* val;
    Node* next;
};
}  // namespace

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t freeIdx;
    Node* sentinel;
    uint64_t pad18;
    Node* table;
};

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_b7dd0(Table* self);  // 1409b7dd0
extern "C" long long BSTSmartPointerIntrusiveRefCount_Release(void* record);  // 1409b8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409b6330(Table* self, const uint32_t* key, volatile long* const* val) {
    unsigned hashLo;  // src: GUESS (medium) hash output of key
    BSCRC32_CRC_4Bytes(&hashLo, *key);
    unsigned hash = hashLo;  // src: GUESS (medium) bucket index seed

    Node* tab;  // src: GUESS (medium) bucket array
    for (;;) {
        tab = self->table;
        if (tab) {
            uint32_t mask = self->cap - 1;  // src: GUESS (high) cap is power of two
            Node* bucket = &tab[hash & mask];  // src: GUESS (medium) home bucket
            if (!bucket->next) {
                Node* sent = self->sentinel;  // src: GUESS (medium) chain terminator
                bucket->key = *key;
                bucket->val = *val;
                if (*val)
                    _InterlockedIncrement(*val);
                bucket->next = sent;
                --self->freeCount;
                return true;
            }
            Node* cur = &tab[hash & (self->cap - 1)];  // src: GUESS (medium) chain walker
            do {
                if (cur->key == *key) {
                    volatile long* newVal = *val;  // src: GUESS (high) incoming value
                    volatile long* oldVal = cur->val;  // src: GUESS (high) previous value
                    if (newVal != oldVal) {
                        if (newVal)
                            _InterlockedIncrement(newVal);
                        cur->val = newVal;
                        BSTSmartPointerIntrusiveRefCount_Release((char*)oldVal);  // release old value
                    }
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            uint32_t fc = self->freeCount;  // src: GUESS (medium) free slot count
            Node* freeNode = nullptr;  // src: GUESS (medium) free slot found by scan
            if (fc) {
                uint32_t fi = self->freeIdx;  // src: GUESS (medium) free scan cursor
                do {
                    fi = (fi - 1) & mask;
                    self->freeIdx = fi;
                    Node* cand = &tab[fi];  // src: GUESS (low) candidate slot
                    if (cand->next)
                        cand = freeNode;
                    freeNode = cand;
                } while (!freeNode);
                self->freeCount = fc - 1;
                if (freeNode) {
                    unsigned occupantHash[16];  // src: GUESS (low) rehash output buffer
                    BSCRC32_CRC_4Bytes(occupantHash, bucket->key);
                    Node* other = &tab[occupantHash[0] & (self->cap - 1)];  // src: GUESS (medium) home of displaced entry
                    if (bucket == other) {
                        // new key belongs in the free node, chained behind the bucket
                        Node* nxt = bucket->next;  // src: GUESS (medium) saved chain link
                        freeNode->key = *key;
                        freeNode->val = *val;
                        if (*val)
                            _InterlockedIncrement(*val);
                        freeNode->next = nxt;
                        bucket->next = freeNode;
                    } else {
                        // move displaced entry to the free node, then take the bucket
                        for (Node* i = other->next; i != bucket; i = i->next)  // src: GUESS (medium) find predecessor
                            other = i;
                        *freeNode = *bucket;
                        other->next = freeNode;
                        Node* sent = self->sentinel;  // src: GUESS (medium) chain terminator
                        bucket->key = *key;
                        bucket->val = *val;
                        if (*val)
                            _InterlockedIncrement(*val);
                        bucket->next = sent;
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Grow_b7dd0(self);
    }
}
