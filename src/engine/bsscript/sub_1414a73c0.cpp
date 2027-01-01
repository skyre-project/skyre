// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes BSFixedString key, returns false on duplicate, inserts with chained next link, grows via sub_)
// Adds a key to the map, which grows when it is full. False when the map has the key already; its value stays as it is.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_a89d0(void* map);  // 1414a89d0

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" bool sub_1414a73c0(Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const uint64_t* value /* src: GUESS (high) */) {
    return map->Add<BSScatterTable_Grow_a89d0>(*key, *value);
}
