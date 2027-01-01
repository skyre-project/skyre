// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes the u32 key, walks a bucket chain on self, copies the 8-byte value out on a match)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The whole map: the table is its second member.
struct Map {
    uint64_t unk00;
    hash_map::HeapTable<uint32_t, uint64_t> table;
};
}  // namespace

extern "C" bool sub_1401fdad0(const Map* map, const uint32_t* key, uint64_t* value) {
    return map->table.GetAt(*key, *value);
}
