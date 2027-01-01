// name: BSTCRC32Map::GetFloat  // src: GUESS (confidence: medium) (CRC32 hashes a 64-bit key, walks bucket chain, returns stored float or 0)
// Hash-table lookup: CRC32 hashes the 64-bit key, walks the bucket chain and returns the stored float.
#include "types/CombatBlackboard.h"

namespace {
// Struct_1405642e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405642e0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int valueOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405642e0_node) == 0x18, "Struct_1405642e0_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" float sub_1405642e0(CombatBlackboard* map /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (high) CRC32 of key, via CRC32Calculator::SizeOf64
    BSCRC32_CRC_8Bytes(&hash, key);
    char* buckets = (char*)map->mapEntries;  // src: GUESS (medium) bucket array
    if (!buckets)
        return 0.0f;
    unsigned long long bucketIndex = hash & (unsigned long long)(unsigned)((int)map->mapCapacity - 1);  // src: GUESS (medium) power-of-two mask
    Struct_1405642e0_node* node = &((Struct_1405642e0_node*)buckets)[bucketIndex];  // src: GUESS (medium) 0x18-byte entries
    if (node->next == nullptr)
        return 0.0f;
    while (node->key != key) {
        node = (Struct_1405642e0_node*)node->next;  // src: GUESS (medium) next-in-chain link
        if ((char*)node == (char*)map->mapSentinel)  // src: GUESS (low) chain end sentinel
            return 0.0f;
    }
    return *(float*)(node->valueOffset + (unsigned long long)map->stackBuffer);  // src: GUESS (low) value offset in a side buffer
}
