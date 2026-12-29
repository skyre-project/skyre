// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (scatter table with sentinel chain, free-slot cursor, grow on full, overwrite on key match)
// sub_14029c530 -- u32->u32 scatter hash map insert-or-assign (key*, value*): hash the key
// (sub_140ce2570); if the home slot is empty store {key, value, sentinel} there; otherwise
// walk the chain and overwrite the value on a key match; on a miss take a free slot (backwards
// scan from the cached cursor; none free -> grow via sub_14029dc70 and retry) and link the new
// node either behind the home node (home node is in its own chain) or by evicting the foreign
// node that squats in the home slot. Always returns true.
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" void* BSScatterTable_Resize_9dc70(void*);  // 14029dc70

namespace {
struct Node {
    unsigned key;
    unsigned val;
    Node* next;
};
struct Map {
    char p0[4];
    unsigned cap;
    unsigned freeCount;
    unsigned cursor;
    Node* sentinel;
    char p1[8];
    Node* entries;
};
}

namespace {
// the free-slot scan: walks back from the cursor to an empty node and consumes one free count
Node* TakeFreeNode_14029c530(Map* m, Node* table) {
    Node* result = 0;
    const unsigned available = m->freeCount;
    if (available != 0) {
        const unsigned mask = m->cap - 1;
        do {
            m->cursor = (m->cursor - 1) & mask;
            Node* candidate = table + m->cursor;
            if (!candidate->next) result = candidate;
        } while (!result);
        m->freeCount = available - 1;
    }
    return result;
}

void SetNode_14029c530(Node* slot, const unsigned& key, const unsigned& val, Node* next) {
    slot->key = key;
    slot->val = val;
    slot->next = next;
}
}

// body: MUDCRAB (unmapped/support/Function_29c530.cpp)
extern "C" bool sub_14029c530(Map* m, unsigned* key, unsigned* val, bool* replaced /* src: GUESS (low) (4th argument, not read) */) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    const unsigned hash = keyHash;  // src: GUESS (medium) (copy of key hash, reused as index source)
    for (;;) {
        Node* table = m->entries;  // src: GUESS (medium) (entries array base)
        if (table != 0) {
            Node* bucket = table + (hash & (m->cap - 1));  // src: GUESS (medium) (bucket for the key)
            if (!bucket->next) {
                SetNode_14029c530(bucket, *key, *val, m->sentinel);
                --m->freeCount;
                return true;
            }

            Node* cursor = bucket;  // src: GUESS (medium) (chain walker)
            do {
                if (cursor->key == *key) {
                    cursor->val = *val;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != m->sentinel);

            Node* freeSlot = TakeFreeNode_14029c530(m, table);  // src: GUESS (medium) (free node found by backwards scan)
            if (freeSlot) {
                unsigned bucketHash;
                BSCRC32_CRC_4Bytes(&bucketHash, bucket->key);
                Node* home = table + (bucketHash & (m->cap - 1));  // src: GUESS (medium)
                if (bucket == home) {
                    SetNode_14029c530(freeSlot, *key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Node* prev = home;  // src: GUESS (medium) (walks the foreign chain to its predecessor)
                    while (prev->next != bucket) {
                        prev = prev->next;
                    }
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_14029c530(bucket, *key, *val, m->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_9dc70(m);
    }
}
