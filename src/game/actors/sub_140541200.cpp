// name: BSTScrapHashMap<BSFixedString,BSTTuple<float,bool>>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (releases the string key of each used 0x18 entry with 8-byte value, then frees the table through ScrapHeap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_415f0(void* key, void* value) throw(...);  // 1405415f0

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140541200(Map* map) noexcept {
    map->Clear<EmptyFunction_415f0>(true);
}
