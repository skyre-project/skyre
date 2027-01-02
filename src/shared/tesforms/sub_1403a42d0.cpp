// name: HashMap::Erase  // src: GUESS (confidence: medium) (hashes key, unlinks matching node from bucket chain, decrements count)
// Removes the key from the map. False when the map does not have it.
#include "hash_map.h"
#include "types/BSTScatterTableEntry_64_64.h"
#include "types/_nested.h"

typedef hash_map::Map<uint64_t, uint64_t> Map;

extern "C" bool sub_1403a42d0(Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */) {
    return map->table.RemoveAt(*key);
}
