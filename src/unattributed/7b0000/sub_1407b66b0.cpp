// name: BSTArrayBase::ClearAndFree  // src: GUESS (confidence: medium) (releases each live 0x18-byte entry, frees the buffer via MemoryManager::Deallocate, zeroes count and)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b6920(void* key, void* value) throw(...);  // 1407b6920

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1407b66b0(Map* map) noexcept {
    map->Clear<EmptyFunction_b6920>(true);
}
