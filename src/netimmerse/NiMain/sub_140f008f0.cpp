// name: NiTObjectArray::Destroy  // src: GUESS (confidence: medium) (tears down each 0x18-byte element, frees data via MemoryManager::Deallocate, zeroes count and capaci)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_00b40(void* key, void* value) throw(...);  // 140f00b40

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_f008f0.cpp)
extern "C" void sub_140f008f0(Map* map) noexcept {
    map->Clear<EmptyFunction_00b40>(true);
}
