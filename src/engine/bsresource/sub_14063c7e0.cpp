// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: medium) (releases live 0x18-byte entries at self+0x20 via callee, frees array to MemoryManager, zeroes count )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_3d490(void* key, void* value) throw(...);  // 14063d490

typedef hash_map::HeapTable<hash_map::Bytes<12>, uint32_t> Map;

// body: MUDCRAB (bsscript/Key63c7e0.cpp)
extern "C" void sub_14063c7e0(Map* map) noexcept {
    map->Clear<EmptyFunction_3d490>(true);
}
