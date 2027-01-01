// name: ClearHandleEntries  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing handles at +0x10, frees array via MemoryManager::Deallocate, zeroe)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0c300(void* key, void* value) throw(...);  // 14020c300

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14020af60(Map* map) noexcept {
    map->Clear<EmptyFunction_0c300>(true);
}
