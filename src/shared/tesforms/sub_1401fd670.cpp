// name: ClearPooledEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing live slots, then deallocates the pool block and zeroes count and c)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_fdc10(void* key, void* value) throw(...);  // 1401fdc10

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key1fd670.cpp)
extern "C" void sub_1401fd670(Map* map) noexcept {
    map->Clear<EmptyFunction_fdc10>(true);
}
