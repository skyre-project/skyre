// name: BSGraphics::ClearAndFreeEntryArray  // src: GUESS (confidence: low) (destroys each 0x18-byte entry, nulls the array at self+0x20, resets count and capacity, then calls M)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14bf0(void* key, void* value) throw(...);  // 141014bf0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key10148b0.cpp)
extern "C" void sub_1410148b0(Map* map) noexcept {
    map->Clear<EmptyFunction_14bf0>(true);
}
