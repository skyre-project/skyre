// name: BShkbAnimationGraph::SetLazyVariableValue  // src: GUESS (confidence: medium) (CRC-hashes key into bucket map, finds slot index, writes value into the lazy-variable value set from)
// Keeps the existing CRC-hashed bucket lookup and stores a value into a slot array; no type headers were supplied, so names are the only change.
#include "types/BShkbGraphVariableValueTable.h"
#include "skd_ints.h"

namespace {
// Struct_140bd6aa0_keyMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6aa0_keyMap {
    unsigned char _pad_0[0x7C];
    int bucketCount;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* buckets;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd6aa0_keyMap) == 0xA0, "Struct_140bd6aa0_keyMap layout");
}

namespace {
// Struct_140bd6aa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd6aa0_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd6aa0_self) == 0x210, "Struct_140bd6aa0_self layout");
}

namespace {
// Struct_140bd6aa0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6aa0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    int variableIndex;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6aa0_node) == 0x18, "Struct_140bd6aa0_node layout");
}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(char* p);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" char sub_140bd6aa0(Struct_140bd6aa0_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */, int value /* src: GUESS (high) */, long long extra /* src: GUESS (low) */) {
    BShkbGraphVariableValueTable* valueSet = BShkbUtils_GetCurrentVariableSetFromGraph((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!valueSet)
        return 0;
    Struct_140bd6aa0_keyMap* keyMap = (Struct_140bd6aa0_keyMap*)self->projectDBData;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)keyMap->buckets;  // src: GUESS (medium)
    if (!buckets)
        return 0;
    // bucket index is the CRC masked by (count - 1)
    unsigned long long bucketIdx = (unsigned long long)(unsigned)(keyMap->bucketCount - 1) & (unsigned long long)hash;  // src: GUESS (medium)
    Struct_140bd6aa0_node* node = (Struct_140bd6aa0_node*)(buckets + (bucketIdx * 3) * 8);  // src: GUESS (medium)
    if (!node->next)
        return 0;
    // walk the collision chain until the key matches or the chain sentinel is reached
    while (node->key != *key) {
        node = (Struct_140bd6aa0_node*)node->next;
        if ((char*)node == (char*)keyMap->sentinel)
            return 0;
    }
    int slot = node->variableIndex;  // src: GUESS (medium)
    if (slot < 0 || slot >= valueSet->count)
        return 0;
    ((int*)valueSet->data)[slot] = value;
    return 1;
}
