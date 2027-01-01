// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries, runs value dtor, releases BSFixedString key, frees array via ScrapHeap allo)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a8750(void* key, void* value) throw(...);  // 1414a8750

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414a8220(Map* map) noexcept {
    map->Clear<EmptyFunction_a8750>(true);
}
