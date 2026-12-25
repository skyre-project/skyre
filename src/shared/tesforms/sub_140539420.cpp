// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained u64->u32 hash insert with backward free-slot probe and grow-on-full; callers are story-node )
// sub_140539420 -- chained hash map insert/update (u64 key -> u32 value, 0x18-stride nodes, free slot found
// by a backwards probe from the cursor at +0xC); returns 1. When the free count (+8) is zero or there is no
// table yet the map is grown (sub_140539c90) and the whole insert restarts with the same hash.
#include "types/_nested.h"
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_39c90(void* self);  // 140539c90

namespace {
struct HNode {
    unsigned long long key;
    unsigned val;
    unsigned pad;
    HNode* next;
};
}

extern "C" int sub_140539420(clib::BSTScatterTableBody* self /* src: GUESS (medium) hash map object */, u64* keyPtr /* src: GUESS (high) key is read via *keyPtr */, unsigned* valPtr /* src: GUESS (high) value is read via *valPtr */) {
    unsigned hash;  // src: GUESS (medium) hash of the key
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    for (;;) {
        HNode* buckets = (HNode*)self->entries;  // src: GUESS (medium) bucket array
        if (!buckets) {
            BSTScatterTable_Resize_39c90(self);
            continue;
        }
        unsigned bucketMask = self->capacity - 1;  // src: GUESS (medium) power-of-two mask
        HNode* bucket = buckets + (hash & bucketMask);  // src: GUESS (medium) home bucket
        unsigned long long key = *keyPtr;  // src: GUESS (high) copy of input key
        if (bucket->next) {
            HNode* probe = bucket;  // src: GUESS (medium) walk of the chain looking for the key
            do {
                if (probe->key == key) {
                    probe->val = *valPtr;
                    return 1;
                }
                probe = probe->next;
            } while (probe != (HNode*)self->sentinel);
            unsigned freeCount = self->free;  // src: GUESS (medium) number of free slots
            if (!freeCount) {
                BSTScatterTable_Resize_39c90(self);
                continue;
            }
            unsigned freeCursor = self->good;  // src: GUESS (medium) backwards probe cursor
            HNode* freeSlot = 0;  // src: GUESS (medium) free node found
            do {
                freeCursor = bucketMask & (freeCursor - 1);
                self->good = freeCursor;
                HNode* cand = buckets + freeCursor;  // src: GUESS (low) candidate slot
                if (cand->next) cand = freeSlot;
                freeSlot = cand;
            } while (!freeSlot);
            self->free = freeCount - 1;
            unsigned homeHash[14];  // src: GUESS (low) scratch output of the hash call
            BSCRC32_CRC_8Bytes(homeHash, bucket->key);
            HNode* home = buckets + (homeHash[0] & (self->capacity - 1));  // src: GUESS (medium) home of the displaced node
            if (bucket == home) {
                HNode* nextNode = bucket->next;  // src: GUESS (low) saved chain link
                freeSlot->key = *keyPtr;
                freeSlot->val = *valPtr;
                freeSlot->next = nextNode;
                bucket->next = freeSlot;
            } else {
                HNode* prev = home;  // src: GUESS (medium) node before the displaced one in its chain
                for (HNode* it = prev->next; it != bucket; it = it->next)  // src: GUESS (low) chain iterator
                    prev = it;
                *freeSlot = *bucket;
                prev->next = freeSlot;
                HNode* sentinel = (HNode*)self->sentinel;  // src: GUESS (medium) chain terminator
                bucket->key = *keyPtr;
                bucket->val = *valPtr;
                bucket->next = sentinel;
            }
        } else {
            HNode* sentinel = (HNode*)self->sentinel;  // src: GUESS (medium) chain terminator
            bucket->key = key;
            bucket->val = *valPtr;
            bucket->next = sentinel;
            --self->free;
        }
        return 1;
    }
}
