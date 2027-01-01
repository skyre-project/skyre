// name: BSScript::VMArray::Destroy  // src: GUESS (confidence: low) (destroys 0x18-stride live entries at +0x20, frees buffer via MemoryManager::Deallocate, zeroes count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_ca910(void* key, void* value) throw(...);  // 1414ca910

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414c74c0(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_ca910>(true);
}
