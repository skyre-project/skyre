// name: BShkbAnimationGraph::SetGraphVariableBool  // src: GUESS (confidence: medium) (clone of sub_140bd3040 per known names)
// sub_140bd6c20: cloned from sub_140bd3040 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bd6c20 -- bool: obj = sub_140bdf360(self->+0x208); hash-map (self->+0x200: buckets @+0x98, mask count @+0x7c, end @+0x88, 0x18-byte nodes
// {key@0, idx@8, next@0x10}) lookup of *key (hash via sub_140ce25f0); if found with 0 <= idx < obj->+0x18: obj->data(+0x10)[idx] = (u32)val, return true.
#include "types/BShkbGraphVariableValueTable.h"
#include "skd_ints.h"

namespace {
struct Struct_140bd6c20_node;
}

namespace {
// Struct_140bd6c20_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6c20_node {
    long long key;                    // 00  src: GUESS (medium)
    int dataIndex;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_140bd6c20_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6c20_node) == 0x18, "Struct_140bd6c20_node layout");
}

namespace {
// Struct_140bd6c20_nodeMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6c20_nodeMap {
    unsigned char _pad_0[0x7C];
    unsigned int bucketCount;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* buckets;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd6c20_nodeMap) == 0xA0, "Struct_140bd6c20_nodeMap layout");
}

namespace {
// Struct_140bd6c20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd6c20_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd6c20_self) == 0x210, "Struct_140bd6c20_self layout");
}
extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(void* p);  // 140bdf360
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_140bd6c20(Struct_140bd6c20_self* self /* src: GUESS (high) (graph owner, accessed at +0x200/+0x208) */,
                              s64* key /* src: GUESS (high) (dereferenced and hashed) */,
                              unsigned char val /* src: GUESS (high) (stored as u32) */) {
    BShkbGraphVariableValueTable* graph = BShkbUtils_GetCurrentVariableSetFromGraph(self->behaviorGraph);  // src: GUESS (medium) (graph object behind +0x208)
    if (graph != nullptr) {
        Struct_140bd6c20_nodeMap* nodeMap = (Struct_140bd6c20_nodeMap*)self->projectDBData;  // src: GUESS (medium) (hash map of key -> index)
        unsigned hash;  // src: GUESS (high) (output of CRC of key)
        BSCRC32_CRC_8Bytes(&hash, *key);
        char* buckets = (char*)nodeMap->buckets;  // src: GUESS (medium) (bucket array)
        if (buckets != nullptr) {
            unsigned long long bucketIdx = (unsigned long long)(nodeMap->bucketCount - 1u) & hash;  // src: GUESS (medium) (mask index)
            Struct_140bd6c20_node* node = (Struct_140bd6c20_node*)(buckets + bucketIdx * 0x18);  // src: GUESS (high) (first node in bucket)
            if (*(long long*)(buckets + bucketIdx * 0x18 + 0x10) != 0) {
                do {
                    if (node->key == *key) {
                        int dataIdx = node->dataIndex;  // src: GUESS (medium) (index into graph data)
                        if (dataIdx >= 0 && dataIdx < graph->count) {
                            ((unsigned*)graph->data)[(long long)dataIdx] = val;
                            return true;
                        }
                        break;
                    }
                    node = node->next;
                } while ((char*)node != (char*)nodeMap->sentinel);
            }
        }
    }
    return false;
}
