// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (CRC32 hashes a 64-bit key, chained buckets, free slots from tail, refcounted value inserted or repla)
// Insert or assign into 64-bit scatter table with intrusive refcounted value
#include <stdint.h>
#include <intrin.h>

extern "C" long long* BSTSmartPointer_ActorArrayRecord_assign(void* dstSlot, void* srcSlot);  // 140541300
extern "C" void BSTScatterTable_Resize_42780(void* table);  // 140542780
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct Node {
    uint64_t key;
    volatile signed __int32* val;
    Node* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeIdx;
    Node* sentinel;
    uint64_t pad18;
    Node* entries;
};
}

// CRC32 hashes the 64-bit key; buckets chain via next, free slots are taken from the tail.
extern "C" char sub_140540a50(Table* table /* src: GUESS (medium) */,
                              void* const* srcKey /* src: GUESS (low) */,
                              volatile signed __int32** refHandle /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&keyHash, *(const unsigned long long*)srcKey);
    unsigned hashVal = keyHash;  // src: GUESS (high)

    Node* entries;
    for (;;) {
        entries = table->entries;
        if (entries) {
            uint32_t bucketMask = table->capacity - 1;  // src: GUESS (high)
            Node* bucket = &entries[hashVal & bucketMask];
            Node* cur = bucket;
            if (!bucket->next) {
                Node* sent = table->sentinel;
                BSFixedString_ctor_b1040(bucket, (void*)srcKey);
                bucket->val = *refHandle;
                if (*refHandle)
                    _InterlockedIncrement((volatile long*)(*refHandle));
                bucket->next = sent;
                --table->freeCount;
                return 1;
            }
            do {
                if (cur->key == *(const uint64_t*)srcKey) {
                    BSTSmartPointer_ActorArrayRecord_assign(&cur->val, refHandle);
                    return 1;
                }
                cur = cur->next;
            } while (cur != table->sentinel);

            uint32_t freeCountSnap = table->freeCount;  // src: GUESS (medium)
            Node* freeNode = nullptr;  // src: GUESS (medium)
            if (freeCountSnap != 0) {
                uint32_t fi = table->freeIdx;  // src: GUESS (medium)
                do {
                    fi = (fi - 1) & bucketMask;
                    table->freeIdx = fi;
                    Node* cand = &entries[fi];
                    if (cand->next != nullptr)
                        cand = freeNode;
                    freeNode = cand;
                } while (!freeNode);
                table->freeCount = freeCountSnap - 1;

                unsigned otherHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&otherHash, bucket->key);
                Node* other = &entries[otherHash & (table->capacity - 1)];  // src: GUESS (medium)
                if (bucket == other) {
                    Node* oldNext = bucket->next;  // src: GUESS (high)
                    BSFixedString_ctor_b1040(freeNode, (void*)srcKey);
                    freeNode->val = *refHandle;
                    if (*refHandle)
                        _InterlockedIncrement((volatile long*)(*refHandle));
                    freeNode->next = oldNext;
                    bucket->next = freeNode;
                } else {
                    for (Node* i = other->next; i != bucket; i = i->next)  // src: GUESS (medium)
                        other = i;
                    *freeNode = *bucket;
                    other->next = freeNode;
                    Node* sent = table->sentinel;
                    BSFixedString_ctor_b1040(bucket, (void*)srcKey);
                    bucket->val = *refHandle;
                    if (*refHandle)
                        _InterlockedIncrement((volatile long*)(*refHandle));
                    bucket->next = sent;
                }
                return 1;
            }
        }
        BSTScatterTable_Resize_42780(table);
    }
}
