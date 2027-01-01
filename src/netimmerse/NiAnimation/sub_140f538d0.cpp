// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (CRC32 hash masked by bucket count, walks chained nodes comparing 64-bit key, writes value out)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The whole map: the table is its second member.
struct Map {
    uint64_t unk00;
    hash_map::HeapTable<uint64_t, uint64_t> table;
};
}  // namespace

extern "C" bool sub_140f538d0(const Map* map, const uint64_t* key, uint64_t* value) {
    return map->table.GetAt(*key, *value);
}
