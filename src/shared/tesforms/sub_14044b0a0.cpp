// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes 64-bit key into bucket chain, copies refcounted value into out with interlocked add/release)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

typedef hash_map::Map<hash_map::StringKey, hash_map::NiRef<hash_map::NiCountedDirect>> Map;

extern "C" bool sub_14044b0a0(const Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, hash_map::NiRef<hash_map::NiCountedDirect>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
