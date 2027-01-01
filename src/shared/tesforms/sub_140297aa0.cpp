// name: BSTArray::ClearAndFree  // src: GUESS (confidence: medium) (walks 0x10-byte slots at this+0x20 releasing each, then frees the buffer via MemoryManager::Dealloca)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_97b70(void* key, void* value) throw(...);  // 140297b70

typedef hash_map::HeapTable<uint32_t, uint32_t> Map;

// body: MUDCRAB (bsscript/Key297aa0.cpp)
extern "C" void sub_140297aa0(Map* map) noexcept {
    map->Clear<EmptyFunction_97b70>(true);
}
