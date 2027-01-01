// name: BShkbHkxDB::ProjectDBData::ClearEntryTable  // src: GUESS (confidence: medium) (Called from ~ProjectDBData; releases 0x18-stride entries, frees the table, resets count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_c8600(void* key, void* value) throw(...);  // 140bc8600

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140bc61e0(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_c8600>(true);
}
