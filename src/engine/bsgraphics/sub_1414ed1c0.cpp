// name: ReleaseEntryArray  // src: GUESS (confidence: low) (loops 24-byte entries releasing live slots, then Deallocates the block and zeroes count and pointer)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ed360(void* key, void* value) throw(...);  // 1414ed360

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414ed1c0(Map* map) noexcept {
    map->Clear<EmptyFunction_ed360>(true);
}
