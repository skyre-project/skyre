// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (uint32 key to uint64 value insert-or-update, chained buckets with free-slot search, grows via helper)
// sub_1409c4d20: cloned from sub_1401fcf80 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert-or-update (uint32 key -> uint64 value) with chained buckets; returns 1.
#include "types/SkyrimScript__Profiler.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1409c4d20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c4d20_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1409c4d20_self) == 0x8, "Struct_1409c4d20_self layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_c58c0(void* self);  // 1409c58c0

namespace {
struct Node {
    unsigned key;
    unsigned pad;
    unsigned long long val;
    Node* next;
};
}

extern "C" char sub_1409c4d20(SkyrimScript__Profiler* self /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hashKey;  // src: GUESS (medium)
    unsigned homeHash;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned probe;  // src: GUESS (low)
    unsigned mask;  // src: GUESS (medium)
    int owner;  // src: GUESS (medium)
    Node* buckets;  // src: GUESS (medium)
    Node* bucket;  // src: GUESS (medium)
    Node* cur;  // src: GUESS (medium)
    Node* freeNode;  // src: GUESS (medium)
    Node* cand;  // src: GUESS (low)
    Node* home;  // src: GUESS (medium)
    Node* nextNode;  // src: GUESS (low)
    Node* it;  // src: GUESS (medium)
    Node* head;  // src: GUESS (low)
    Node* head2;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&hashKey, *key);
    hash = hashKey;

top:
    // no bucket array yet: let the helper allocate/grow it, then retry
    buckets = *(Node**)&self->stackLogs.free;
    if (!buckets) {
        BSTScatterTable_Resize_c58c0(self);
        goto top;
    }
    mask = ((Struct_1409c4d20_self*)self)->unk04 - 1;
    bucket = buckets + (hash & mask);
    if (bucket->next) {
        // home bucket is occupied: scan the chain for an existing key first
        cur = buckets + (hash & mask);
        do {
            if (cur->key == *key) {
                cur->val = *value;
                return 1;
            }
            cur = cur->next;
        } while (cur != (Node*)self->stackLogs.pad00);
        owner = self->lock.owningThread;
        freeNode = 0;
        if (!owner) {
            BSTScatterTable_Resize_c58c0(self);
            goto top;
        }
        // search backwards for a free slot to hold the new node
        probe = self->lock.lockCount;
        do {
            probe = mask & (probe - 1);
            self->lock.lockCount = probe;
            cand = buckets + probe;
            if (cand->next)
                cand = freeNode;
            freeNode = cand;
        } while (!cand);
        self->lock.owningThread = owner - 1;
        if (!freeNode) {
            BSTScatterTable_Resize_c58c0(self);
            goto top;
        }
        BSCRC32_CRC_4Bytes(&homeHash, bucket->key);
        home = buckets + (homeHash & (unsigned)(((Struct_1409c4d20_self*)self)->unk04 - 1));
        if (bucket == home) {
            // occupant belongs in its home bucket: link the new node right after it
            nextNode = bucket->next;
            freeNode->key = *key;
            freeNode->val = *value;
            freeNode->next = nextNode;
            bucket->next = freeNode;
        } else {
            // occupant is out of place: move it to the free slot and take over the bucket
            for (it = home->next; it != bucket; it = it->next)
                home = it;
            *freeNode = *bucket;
            home->next = freeNode;
            head = (Node*)self->stackLogs.pad00;
            bucket->key = *key;
            bucket->val = *value;
            bucket->next = head;
        }
    } else {
        // empty home bucket: insert directly
        head2 = (Node*)self->stackLogs.pad00;
        bucket->key = *key;
        bucket->val = *value;
        bucket->next = head2;
        --*(int*)&self->lock.owningThread;
    }
    return 1;
}
