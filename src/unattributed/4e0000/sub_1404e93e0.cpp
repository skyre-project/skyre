// name: BSTArray::ClearAndFree  // src: GUESS (confidence: medium) (walks 0x18-byte entries releasing payloads, frees the buffer via MemoryManager::Deallocate, zeroes c)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ea490(void* key, void* value) throw(...);  // 1404ea490

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404e93e0(Map* map) noexcept {
    map->Clear<EmptyFunction_ea490>(true);
}
