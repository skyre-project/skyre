// name: BShkbAnimationGraph::SetLazyVariableValue  // src: GUESS (confidence: medium) (CRC-hashes key into bucket map, finds slot index, writes value into the lazy-variable value set from)
// Keeps the existing CRC-hashed bucket lookup and stores a value into a slot array; no type headers were supplied, so names are the only change.
#include "types/BShkbGraphVariableValueTable.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "hash_map.h"

namespace {
// Struct_140bd6aa0_keyMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd6aa0_keyMap {
    unsigned char _pad_0[0x70];         // 00
    clib::BSTScatterTable map;          // 70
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

extern "C" BShkbGraphVariableValueTable* BShkbUtils_GetCurrentVariableSetFromGraph(char* p);  // 140bdf360

extern "C" char sub_140bd6aa0(Struct_140bd6aa0_self* self /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */, int value /* src: GUESS (high) */, long long extra /* src: GUESS (low) */) {
    BShkbGraphVariableValueTable* valueSet = BShkbUtils_GetCurrentVariableSetFromGraph((char*)self->behaviorGraph);  // src: GUESS (medium)
    if (!valueSet)
        return 0;
    Struct_140bd6aa0_keyMap* keyMap = (Struct_140bd6aa0_keyMap*)self->projectDBData;  // src: GUESS (medium)
    const uint64_t mapKey = *key;
    int slot;
    if (!hash_map::TableOf<uint64_t, int>(keyMap->map).Find(mapKey, slot))
        return 0;
    if (slot < 0 || slot >= valueSet->count)
        return 0;
    ((int*)valueSet->data)[slot] = value;
    return 1;
}
