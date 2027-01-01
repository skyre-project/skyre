// name: BSTHashMap_FindValue  // src: GUESS (confidence: medium) (CRC32-hashes 64-bit key, masks to power-of-two bucket, walks collision chain, returns stored value)
// The value of the key; zero when the map does not have it.
#include "hash_map.h"

namespace {
// The part of the object with the map in it.
struct Map {
    char unk00[0x20];
    hash_map::HeapTable<uint64_t, uint64_t> table;
};
}  // namespace

extern "C" uint64_t sub_140534cb0(const Map* map, uint64_t key) {
    return map->table.ValueOf(key);
}
