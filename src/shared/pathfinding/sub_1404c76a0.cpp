// name: NavMeshInfoMap::Clear  // src: GUESS (confidence: medium) (destroys live 0x18-byte entries, frees storage via MemoryManager, zeroes header; called from NavMesh)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_c7b90(void* key, void* value) throw(...);  // 1404c7b90

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key4c76a0.cpp)
extern "C" void sub_1404c76a0(Map* map) noexcept {
    map->Clear<EmptyFunction_c7b90>(true);
}
