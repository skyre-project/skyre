// name: ClearEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing slots, then frees the buffer via MemoryManager::Deallocate and zer)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_94270(void* key, void* value) throw(...);  // 140294270

typedef hash_map::HeapTable<uint32_t, hash_map::Bytes<12>> Map;

extern "C" void sub_140293c90(Map* map) noexcept {
    map->Clear<EmptyFunction_94270>(true);
}
