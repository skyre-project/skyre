// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on u32 key with chained buckets, grows via sub_1403255b0 when full)
// sub_140325110: insert-or-assign into a chained scatter hash table (BSTScatterTable-style, u32 key -> u64 value).
// Layout: +4 capacity (power of two), +8 free-slot count, +0xC free-slot cursor (walks downward), +0x10 end sentinel,
// +0xD8 bucket array of 0x18-byte nodes {u32 key; u64 value; Node* next}. An empty bucket has next == 0.
// Always returns true. When the table is missing or full, grows via sub_1403255b0 and retries.
typedef unsigned long long u64;

struct Node {
    unsigned key;
    u64 value;
    Node* next;
};

struct Table {
    char pad0[4];
    unsigned capacity;
    unsigned freeCount;
    unsigned freeCursor;
    Node* sentinel;
    char pad1[0xD8 - 0x18];
    Node* buckets;
};

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void BSScatterTable_Resize_255b0(Table* self);  // 1403255b0

extern "C" char sub_140325110(Table* self, unsigned* pkey, u64* pval) {
    unsigned hash;  // src: GUESS (medium) hash of the key, selects the home bucket
    BSCRC32_CRC_4Bytes(&hash, *pkey);
    for (;;) {
        Node* buckets = self->buckets;
        if (!buckets) {
            BSScatterTable_Resize_255b0(self);
            continue;
        }
        unsigned mask = self->capacity - 1;  // src: GUESS (high) bucket index mask
        Node* home = &buckets[hash & mask];
        if (!home->next) {
            // empty bucket: take it directly
            home->key = *pkey;
            home->value = *pval;
            home->next = self->sentinel;
            --self->freeCount;
            return 1;
        }
        // existing chain: update in place if the key is present
        Node* n = home;
        do {
            if (n->key == *pkey) {
                n->value = *pval;
                return 1;
            }
            n = n->next;
        } while (n != self->sentinel);
        unsigned freeLeft = self->freeCount;  // src: GUESS (medium) remaining free slots
        if (!freeLeft) {
            BSScatterTable_Resize_255b0(self);
            continue;
        }
        // find an empty slot, scanning downward from the cursor
        unsigned idx = self->freeCursor;
        Node* slot = 0;
        do {
            idx = (idx - 1) & mask;
            self->freeCursor = idx;
            Node* c = &buckets[idx];
            if (c->next)
                c = slot;
            slot = c;
        } while (!slot);
        self->freeCount = freeLeft - 1;
        unsigned homeHash[14];  // src: GUESS (low) hash output buffer, only [0] is read
        BSCRC32_CRC_4Bytes(homeHash, home->key);
        Node* mainBucket = &buckets[homeHash[0] & (self->capacity - 1)];  // src: GUESS (medium) bucket the displaced key belongs to
        if (home == mainBucket) {
            // chain head lives in its own bucket: link the new node after it
            Node* after = home->next;
            slot->key = *pkey;
            slot->value = *pval;
            slot->next = after;
            home->next = slot;
        } else {
            // bucket holds a displaced node: move it to the free slot, fix its predecessor, claim the bucket
            Node* prev = mainBucket;
            for (Node* walk = mainBucket->next; walk != home; walk = walk->next)
                prev = walk;
            *slot = *home;
            prev->next = slot;
            home->key = *pkey;
            home->value = *pval;
            home->next = self->sentinel;
        }
        return 1;
    }
}
