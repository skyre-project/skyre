// name: BSTScatterTable::ClearAndFreeEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing +0x10 slot, frees array via MemoryManager::Deallocate, resets coun)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_6b140(void* key, void* value) throw(...);  // 14076b140

typedef hash_map::HeapTable<uint32_t, hash_map::Bytes<12>> Map;

extern "C" void sub_140768290(Map* map) noexcept {
    map->Clear<EmptyFunction_6b140>(true);
}
