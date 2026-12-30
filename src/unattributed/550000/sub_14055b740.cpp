// name: HashTable::Find  // src: GUESS (confidence: medium) (bucket-chain walk with key compare)
#include <stdint.h>

namespace {
struct Struct_14055b740_node;
}

namespace {
// Struct_14055b740_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055b740_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    Struct_14055b740_node* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055b740_node) == 0x20, "Struct_14055b740_node layout");
}

namespace {
// Struct_14055b740_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055b740_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14055b740_self) == 0x30, "Struct_14055b740_self layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

// Hash-table find: returns true if key (low 32 bits of hashKey) is present in the bucket chain.
extern "C" bool sub_14055b740(Struct_14055b740_self* table /* src: GUESS (medium) */, unsigned long long hashKey /* src: GUESS (medium) */) {
    Struct_14055b740_self* self = table;  // src: GUESS (high) (same object the function works on)
    unsigned key = hashKey;  // src: GUESS (high) (low 32 bits compared against node keys)
    unsigned hash;  // src: GUESS (medium) (hash output of sub_140ce2570)
    BSCRC32_CRC_4Bytes(&hash, hashKey);
    bool found = false;  // src: GUESS (high) (result flag returned to caller)
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (bucket array base)
    if (buckets) {
        uint64_t bucketIndex = hash & (self->capacity - 1);  // src: GUESS (medium) (mask by bucket count - 1)
        Struct_14055b740_node* node = (Struct_14055b740_node*)(buckets + (bucketIndex << 5));  // src: GUESS (medium) (32-byte bucket entries)
        if (node->next) {
            while (node->key != key) {
                node = node->next;  // src: GUESS (medium) (chain next pointer)
                if ((char*)node == (char*)self->sentinel) {  // src: GUESS (medium) (chain sentinel/end)
                    found = false;
                    return found;  // src: GUESS (low)
                }
            }
            found = true;
        }
    }
    return found;  // src: GUESS (low)
}
