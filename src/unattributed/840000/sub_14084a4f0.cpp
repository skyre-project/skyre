// name: HashMap::Lookup  // src: GUESS (confidence: medium) (hash, bucket chain walk, 8-byte value copy)
#include "skd_ints.h"

namespace {
// Struct_14084a4f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084a4f0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14084a4f0_node) == 0x18, "Struct_14084a4f0_node layout");
}

namespace {
// Struct_14084a4f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14084a4f0_self {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* endSentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* valueBase;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14084a4f0_self) == 0x38, "Struct_14084a4f0_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

// Hash-map lookup: hash key, walk bucket chain, copy 8-byte value (or 0) to *out; returns out.
extern "C" unsigned long long* sub_14084a4f0(Struct_14084a4f0_self* self, unsigned long long* out, unsigned long long key) {
    u64 zeroValue = 0;  // src: GUESS (medium) (miss result, value stays 0)
    unsigned hash;  // src: GUESS (medium) (output of the CRC32 hash call)
    char* buckets;  // src: GUESS (medium) (table base at self+0x28)
    Struct_14084a4f0_node* node;  // src: GUESS (high) (current chain entry, 0x18 bytes each)
    unsigned long long bucketIndex;  // src: GUESS (medium) (hash masked by capacity - 1)
    double* valuePtr;  // src: GUESS (medium) (pointer to the stored 8-byte value) [retyped valuePtr -> double*: GUESS (confidence: low), read off the code]
    BSCRC32_CRC_8Bytes(&hash, key);
    buckets = (char*)self->buckets;
    if (!buckets)
        goto miss;
    bucketIndex = hash & (unsigned)(self->capacity - 1);
    node = (Struct_14084a4f0_node*)(buckets + 0x18 * bucketIndex);
    if (node->next == nullptr)
        goto miss;
    while (node->key != key) {
        node = (Struct_14084a4f0_node*)node->next;
        if ((char*)node == (char*)self->endSentinel)
            goto miss;
    }
    valuePtr = (double*)((char*)self->valueBase + node->valueOffset);
    goto load;
miss:
    zeroValue = 0;
    valuePtr = (double*)&zeroValue;
load:
    *(double*)out = *valuePtr;
    return out;
}
