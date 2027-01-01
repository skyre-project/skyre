// name: ClearEntriesAndFreeBuffer  // src: GUESS (confidence: low) (releases owned objects in 0x18-byte entries, frees buffer via MemoryManager::Deallocate, zeroes coun)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_8a200(void* key, void* value) throw(...);  // 14158a200

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14158a0b0(Map* map) noexcept {
    map->Clear<EmptyFunction_8a200>(true);
}
