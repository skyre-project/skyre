// name: BShkbAnimationGraph::SetGraphVariableFloat  // src: GUESS (confidence: medium) (hashes CRC key into name table to find index, stores float into lazy variable value array from GetLa)
// sub_140bd6b60: hash-table lookup by key; on hit, store float arg into indexed slot of resolved array, return 1.
#include "types/BShkbGraphVariableValueTable.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"

namespace {
// Struct_140bd6b60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BShkbAnimationGraph at the same offsets
struct Struct_140bd6b60_self {
    unsigned char _pad_0[0x200];
    void* projectDBData;                       // 200
    void* behaviorGraph;                       // 208
};
static_assert(sizeof(Struct_140bd6b60_self) == 0x210, "Struct_140bd6b60_self layout");
}

namespace {
// Struct_140bd6b60_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6b60_table {
    unsigned char _pad_0[0x70];         // 00
    clib::BSTScatterTable map;          // 70
};
static_assert(sizeof(Struct_140bd6b60_table) == 0xA0, "Struct_140bd6b60_table layout");
}

extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(char* p);  // 140bdf360

extern "C" char sub_140bd6b60(Struct_140bd6b60_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */) {
    // Resolve the lazy variable value set owned by this graph (GetLazyVariableValueSet).
    BShkbGraphVariableValueTable* resolved = BShkbUtils_GetCurrentVariableSetFromGraph((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!resolved)
        return 0;
    Struct_140bd6b60_table* table = (Struct_140bd6b60_table*)self->projectDBData;  // src: GUESS (medium)
    const uint64_t mapKey = *key;
    int found;
    if (!hash_map::TableOf<uint64_t, int>(table->map).Find(mapKey, found))
        return 0;
    long long index = found;  // src: GUESS (medium)
    if ((int)index < 0 || (int)index >= resolved->count)
        return 0;
    float valueF = value;  // src: GUESS (low)
    unsigned valueBits = *(unsigned*)&valueF;  // src: GUESS (low)
    ((unsigned*)resolved->data)[index] = valueBits;
    return 1;
}
