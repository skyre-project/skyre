// name: BSShader::ReleaseEntryList  // src: GUESS (confidence: medium) (releases entries at self+0x20 via MemoryManager::Deallocate, zeroes count and capacity, called from )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_797d0(void* key, void* value) throw(...);  // 1415797d0

// The key is a pointer to an object that begins with its id; the function takes a copy of the id and of the pointer.
static __forceinline void DestroyEntry(void* key, void*) {
    unsigned* pointer = *static_cast<unsigned**>(key);
    unsigned id = *pointer;
    EmptyFunction_797d0(&id, &pointer);
}

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_141579510(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
