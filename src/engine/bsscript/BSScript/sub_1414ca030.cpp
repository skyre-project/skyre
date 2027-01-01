// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (CRC32-hashes a 64-bit key, masks with power-of-two bucket count, walks chain, writes value on hit)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The whole map: the table is its second member.
struct Map {
    uint64_t unk00;
    hash_map::HeapTable<uint64_t, uint32_t> table;
};
}  // namespace

extern "C" bool sub_1414ca030(const Map* map, const uint64_t* key, uint32_t* value) {
    return map->table.GetAt(*key, *value);
}
