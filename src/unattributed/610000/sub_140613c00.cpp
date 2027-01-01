// name: TArrayBase::Destroy  // src: GUESS (confidence: medium) (releases each 0x20-byte element, frees the buffer at +0x20 via MemoryManager::Deallocate, then zeroe)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_13d50(void* key, void* value) throw(...);  // 140613d50

typedef hash_map::HeapTable<uint64_t, hash_map::Bytes<16>> Map;

extern "C" void sub_140613c00(Map* map) noexcept {
    map->Clear<EmptyFunction_13d50>(true);
}
