// name: TESFormArray::Free  // src: GUESS (confidence: medium) (frees array at self+0x20 after per-entry cleanup, then zeroes count and capacity fields)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_fdbf0(void* key, void* value) throw(...);  // 1401fdbf0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key1fd4f0.cpp)
extern "C" void sub_1401fd4f0(Map* map) noexcept {
    map->Clear<EmptyFunction_fdbf0>(true);
}
