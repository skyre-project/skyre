// name: BSTHashMap_FindValue  // src: GUESS (confidence: medium) (CRC32-hashes 64-bit key, masks to power-of-two bucket, walks collision chain, returns stored value)

namespace {
// Struct_140534cb0_map: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140534cb0_map {
    unsigned char _pad_0[0x24];
    unsigned int capacity;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* sentinel;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* buckets;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140534cb0_map) == 0x48, "Struct_140534cb0_map layout");
}

namespace {
// Struct_140534cb0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140534cb0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long item;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140534cb0_node) == 0x18, "Struct_140534cb0_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" __int64 sub_140534cb0(Struct_140534cb0_map* map /* src: GUESS (high) */, unsigned long long key /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) CRC32 of the 64-bit key
    BSCRC32_CRC_8Bytes(&hash, key);
    char* buckets = (char*)map->buckets;
    if (!buckets)
        return 0;
    // bucket count is a power of two, so the mask selects the bucket index
    unsigned long long idx = (unsigned long long)(map->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_140534cb0_node* node = (Struct_140534cb0_node*)(buckets + idx * 0x18);  // src: GUESS (medium) 0x18-byte bucket entries
    if (!node->next)
        return 0;
    // walk the collision chain until the stored key matches
    while (node->key != key) {
        node = (Struct_140534cb0_node*)node->next;
        if ((unsigned long long*)node == (unsigned long long*)map->sentinel)
            return 0;
    }
    return node->item;
}
