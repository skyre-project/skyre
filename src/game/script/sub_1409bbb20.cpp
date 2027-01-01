// name: BSTHashMap::Erase  // src: GUESS (confidence: medium) (hashes key, walks bucket chain to match key, unlinks node, decrements count at +0x10, returns remove)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"

typedef hash_map::Map<uint64_t, uint64_t> Map;

extern "C" bool sub_1409bbb20(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
