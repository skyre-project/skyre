// name: NiTPointerMap::Clear  // src: GUESS (confidence: low) (walks 0x18-byte entries, releases live slots at +0x10, resets count and buffer, called from NiContro)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_53990(void* key, void* value) throw(...);  // 140f53990

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_f52fc0.cpp)
extern "C" void sub_140f52fc0(Map* map) noexcept {
    map->Clear<EmptyFunction_53990>(true);
}
