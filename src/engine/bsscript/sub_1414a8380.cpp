// name: BSTScatterTable_BSFixedString_BSFixedString::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries releasing key and value, frees the array via ScrapHeap, zeroes count and cap)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a8770(void* key, void* value) throw(...);  // 1414a8770

typedef hash_map::ScrapTable<hash_map::StringKey, hash_map::StringKey> Map;

extern "C" void sub_1414a8380(Map* map) noexcept {
    map->Clear<EmptyFunction_a8770>(true);
}
