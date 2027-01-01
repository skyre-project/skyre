// name: EntryArray::Clear  // src: GUESS (confidence: low) (loops 0x20-stride entries freeing payloads, then frees the array via MemoryManager::Deallocate and z)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_5c330(void* key, void* value) throw(...);  // 14055c330

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_14055c1c0(Map* map) noexcept {
    map->Clear<EmptyFunction_5c330>(true);
}
