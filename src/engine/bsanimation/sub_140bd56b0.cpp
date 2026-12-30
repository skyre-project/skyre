// name: BShkbAnimationGraph::TryGetLazyVariableValue  // src: GUESS (confidence: medium) (hashes key via CRC32, walks bucket chain, indexes value-set array returned by GetLazyVariableValueSe)
// sub_140bd56b0: hash-chain lookup of *a2 in a1->0x200 table, maps entry index through a1->0x208 object into *a3.
#include "types/BShkbGraphVariableValueTable.h"
#include "skd_ints.h"

// Opaque_140bd56b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bd56b0_unused;

namespace {
// Struct_140bd56b0_chainOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd56b0_chainOwner {
    unsigned char _pad_0[0x7C];
    unsigned int variableIndexMapCapacity;  // 7C  src: GUESS (low) (field of BShkbHkxDB__ProjectDBData)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* buckets;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd56b0_chainOwner) == 0xA0, "Struct_140bd56b0_chainOwner layout");
}

namespace {
// Struct_140bd56b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd56b0_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd56b0_self) == 0x210, "Struct_140bd56b0_self layout");
}

namespace {
// Struct_140bd56b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd56b0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    int entryIndex;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd56b0_node) == 0x18, "Struct_140bd56b0_node layout");
}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(char* p);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" char sub_140bd56b0(Struct_140bd56b0_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* outValue /* src: GUESS (medium) */, Opaque_140bd56b0_unused* unused /* src: GUESS (low) */) {
    BShkbGraphVariableValueTable* mapObj = BShkbUtils_GetCurrentVariableSetFromGraph((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!mapObj)
        return 0;
    Struct_140bd56b0_chainOwner* chainOwner = (Struct_140bd56b0_chainOwner*)self->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)chainOwner->buckets;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // bucket count is a power of two, so masking the hash selects the bucket
    unsigned long long bucketIdx = hash & (unsigned long long)(chainOwner->variableIndexMapCapacity - 1);  // src: GUESS (medium)
    Struct_140bd56b0_node* node = (Struct_140bd56b0_node*)(buckets + 0x18 * bucketIdx);  // src: GUESS (medium)
    if (!node->next)
        return 0;
    while (node->key != *key) {
        node = (Struct_140bd56b0_node*)node->next;
        if ((char*)node == (char*)chainOwner->sentinel)
            return 0;
    }
    int entryIndex = node->entryIndex;  // src: GUESS (medium)
    if (entryIndex < 0 || entryIndex >= mapObj->count)
        return 0;
    *outValue = ((unsigned*)mapObj->data)[(long long)entryIndex];
    return 1;
}
