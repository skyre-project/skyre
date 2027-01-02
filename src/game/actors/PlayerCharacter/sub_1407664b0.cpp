// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert with free-slot cursor scan, displaced-node relocation, replace-on-existing-key, g)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_716e0(void* map);  // 1407716e0

namespace {
// src: SHAPE (class not known)
struct Value {
    uint32_t unk00;
    uint32_t unk04;
    uint32_t unk08;
    uint32_t unk0C;

    __forceinline Value(const Value& other) : unk00(other.unk00), unk04(other.unk04), unk08(other.unk08), unk0C(other.unk0C) {}
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" bool sub_1407664b0(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<BSScatterTable_Resize_716e0>(*key, *value);
}
