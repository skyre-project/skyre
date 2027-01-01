// name: ReleaseEntryArray  // src: GUESS (confidence: low) (releases each 0x18-stride entry's payload, frees the buffer via MemoryManager::Deallocate, zeroes co)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14a20(void* key, void* value) throw(...);  // 140314a20

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

// body: MUDCRAB (bsscript/Key3142b0.cpp)
extern "C" void sub_1403142b0(Map* map) noexcept {
    map->Clear<EmptyFunction_14a20>(true);
}
