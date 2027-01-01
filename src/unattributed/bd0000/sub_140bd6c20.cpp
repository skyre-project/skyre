// name: BShkbAnimationGraph::SetGraphVariableBool  // src: GUESS (confidence: medium) (clone of sub_140bd3040 per known names)
// sub_140bd6c20: cloned from sub_140bd3040 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140bd6c20 -- bool: obj = sub_140bdf360(self->+0x208); hash-map (self->+0x200: buckets @+0x98, mask count @+0x7c, end @+0x88, 0x18-byte nodes
// {key@0, idx@8, next@0x10}) lookup of *key (hash via sub_140ce25f0); if found with 0 <= idx < obj->+0x18: obj->data(+0x10)[idx] = (u32)val, return true.
#include "types/BShkbGraphVariableValueTable.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"


namespace {
// Struct_140bd6c20_nodeMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6c20_nodeMap {
    unsigned char _pad_0[0x70];         // 00
    clib::BSTScatterTable map;          // 70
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

extern "C" bool sub_140bd6c20(Struct_140bd6c20_self* self /* src: GUESS (high) (graph owner, accessed at +0x200/+0x208) */,
                              s64* key /* src: GUESS (high) (dereferenced and hashed) */,
                              unsigned char val /* src: GUESS (high) (stored as u32) */) {
    BShkbGraphVariableValueTable* graph = BShkbUtils_GetCurrentVariableSetFromGraph(self->behaviorGraph);  // src: GUESS (medium) (graph object behind +0x208)
    if (graph != nullptr) {
        Struct_140bd6c20_nodeMap* nodeMap = (Struct_140bd6c20_nodeMap*)self->projectDBData;  // src: GUESS (medium) (hash map of key -> index)
        int dataIdx;  // src: GUESS (medium) (index into graph data)
        if (hash_map::TableOf<uint64_t, int>(nodeMap->map).Find(*key, dataIdx)) {
            if (dataIdx >= 0 && dataIdx < graph->count) {
                ((unsigned*)graph->data)[(long long)dataIdx] = val;
                return true;
            }
        }
    }
    return false;
}
