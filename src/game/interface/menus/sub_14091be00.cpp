// name: SmithingMenu::DestroyEntryArray  // src: GUESS (confidence: low) (releases each 0x18-stride element's +0x10 pointer, frees the array via MemoryManager::Deallocate, re)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_242c0(void* key, void* value) throw(...);  // 1409242c0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (unmapped/support/Key91be00.cpp)
extern "C" void sub_14091be00(Map* map) noexcept {
    map->Clear<EmptyFunction_242c0>(true);
}
