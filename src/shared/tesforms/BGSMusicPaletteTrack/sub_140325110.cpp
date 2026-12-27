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

namespace {
// hash of a key, computed into a local object the way the scatter table does
struct CRC32Key_140325110 {
    unsigned hashValue;
    explicit CRC32Key_140325110(const unsigned& key) {
        BSCRC32_CRC_4Bytes(&hashValue, key);
    }
};

// writes a node in place
void SetNode_140325110(Node* slot, const unsigned& key, const u64& value, Node* next) {
    slot->key = key;
    slot->value = value;
    slot->next = next;
}

// next empty node, scanning downward from the cursor; null when the table has no free slot
Node* GetNewNode_140325110(Table* self, Node* buckets) {
    Node* result = nullptr;
    const unsigned available = self->freeCount;
    if (available != 0) {
        const unsigned mask = self->capacity - 1;
        do {
            self->freeCursor = (self->freeCursor - 1) & mask;
            Node* candidate = &buckets[self->freeCursor];
            if (candidate->next == nullptr)
                result = candidate;
        } while (result == nullptr);
        self->freeCount = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (bsaudio/BGSMusicPaletteTrack_325110.cpp)
extern "C" bool sub_140325110(Table* self, const unsigned& key, const u64& value, bool*) {
    CRC32Key_140325110 keyHash(key);
    const unsigned hash = keyHash.hashValue;  // src: GUESS (medium) hash of the key, selects the home bucket
    for (;;) {
        Node* table = self->buckets;
        if (table != nullptr) {
            Node* bucket = &table[hash & (self->capacity - 1)];  // src: GUESS (high) bucket index mask
            if (bucket->next == nullptr) {
                // empty bucket: take it directly
                SetNode_140325110(bucket, key, value, self->sentinel);
                --self->freeCount;
                return true;
            }

            // existing chain: update in place if the key is present
            Node* cursor = bucket;
            do {
                if (cursor->key == key) {
                    cursor->value = value;
                    return true;
                }
                cursor = cursor->next;
            } while (cursor != self->sentinel);

            Node* freeSlot = GetNewNode_140325110(self, table);
            if (freeSlot != nullptr) {
                CRC32Key_140325110 bucketHash(bucket->key);
                const unsigned existingHash = bucketHash.hashValue;
                Node* home = &table[existingHash & (self->capacity - 1)];
                if (bucket == home) {
                    // chain head lives in its own bucket: link the new node after it
                    SetNode_140325110(freeSlot, key, value, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    // bucket holds a displaced node: move it to the free slot, fix its predecessor, claim the bucket
                    Node* prev = home;
                    while (prev->next != bucket)
                        prev = prev->next;
                    *freeSlot = *bucket;
                    prev->next = freeSlot;
                    SetNode_140325110(bucket, key, value, self->sentinel);
                }
                return true;
            }
        }
        BSScatterTable_Resize_255b0(self);
    }
}
