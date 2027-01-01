// name: ReleaseEntryArray  // src: GUESS (confidence: low) (walks 16-byte entries at obj+0x20 releasing non-null +8 pointers, frees the block via MemoryManager:)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_41130(void* key, void* value) throw(...);  // 140641130

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_140640f70(Map* map) noexcept {
    map->Clear<EmptyFunction_41130>(true);
}
