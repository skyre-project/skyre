// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes key, masks bucket index with count-1, walks collision chain comparing keys, copies value out )
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The whole map: the table is its second member.
struct Map {
    uint64_t unk00;
    hash_map::HeapTable<uint32_t, uint64_t> table;
};
}  // namespace

extern "C" bool sub_1404c7b00(const Map* map, const uint32_t* key, uint64_t* value) {
    return map->table.GetAt(*key, *value);
}
