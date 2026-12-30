// name: BSTHashMap_SumPayloadField8  // src: GUESS (confidence: low) (walks every bucket chain of a hash table, summing the dword at payload+8; owner class unclear)
// sum of ->+8 dwords over hash-table chain nodes (sub_140217020)

namespace {
// Struct_140217020_hasher: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217020_hasher {
    unsigned char _pad_0[0x8];
    unsigned int innerBucketCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* buckets;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140217020_hasher) == 0x18, "Struct_140217020_hasher layout");
}

namespace {
// Struct_140217020_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217020_node {
    char* next;                        // 00  src: GUESS (medium)
    void* key;                        // 08  src: GUESS (medium)
    char* payload;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140217020_node) == 0x18, "Struct_140217020_node layout");
}

namespace {
// Struct_140217020_hashTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217020_hashTable {
    unsigned char _pad_0[0x8];
    unsigned char hasher[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int bucketCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* buckets;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140217020_hashTable) == 0x20, "Struct_140217020_hashTable layout");
}

namespace {
// Struct_140217020_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140217020_payload {
    unsigned char _pad_0[0x8];
    unsigned int itemCount;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140217020_payload) == 0x10, "Struct_140217020_payload layout");
}
extern "C" unsigned int sub_140217020(Struct_140217020_hashTable* hashTable /* src: GUESS (medium) */) {
    unsigned int bucketCount = hashTable->bucketCount;  // src: GUESS (medium)
    unsigned int payloadSum = 0;  // src: GUESS (medium)
    unsigned int bucketIndex = 0;  // src: GUESS (medium)
    Struct_140217020_node* node;  // src: GUESS (medium)
    Struct_140217020_hasher* hasher;  // src: GUESS (low)
    Struct_140217020_payload* payload;  // src: GUESS (medium)
    unsigned int hash;  // src: GUESS (low)
    unsigned int innerBucketCount;  // src: GUESS (low)
    unsigned int nextBucket;  // src: GUESS (low)
    if (bucketCount) {
        // find the first non-empty outer bucket
        for (;;) {
            node = (Struct_140217020_node*)((char**)hashTable->buckets)[(size_t)bucketIndex];
            if (node)
                break;
            bucketIndex = bucketIndex + 1;
            if (bucketIndex >= bucketCount)
                return payloadSum;  // src: GUESS (low)
        }
        hasher = (Struct_140217020_hasher*)&hashTable->hasher;
        do {
            payload = (Struct_140217020_payload*)node->payload;
            if (node->next) {
                node = (Struct_140217020_node*)node->next;
            } else {
                // chain ended: rehash via the virtual hasher to find the next non-empty bucket
                hash = (*(unsigned int (**)(char*, void*))(*(char**)hasher + 8))((char*)hasher, node->key);
                innerBucketCount = hasher->innerBucketCount;
                nextBucket = hash + 1;
                if (nextBucket >= innerBucketCount) {
                LABEL_11:
                    node = 0;
                } else {
                    for (;;) {
                        node = (Struct_140217020_node*)*(char**)(hasher->buckets + (size_t)nextBucket * 8);
                        if (node)
                            break;
                        nextBucket = nextBucket + 1;
                        if (nextBucket >= innerBucketCount)
                            goto LABEL_11;
                    }
                }
            }
            if (payload)
                payloadSum += payload->itemCount;
        } while (node);
    }
    return payloadSum;  // src: GUESS (low)
}
