// name: BSShader::ClearEntries  // src: GUESS (confidence: low) (walks pointer-pair list at +0x20, releases each node, frees buffer via MemoryManager::Deallocate, ze)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_1415797e0(void* key, void* value) throw(...);

// The key is a pointer to an object that begins with its id; the function takes a copy of the id and of the pointer.
static __forceinline void DestroyEntry(void* key, void*) {
    unsigned* pointer = *static_cast<unsigned**>(key);
    unsigned id = *pointer;
    sub_1415797e0(&id, &pointer);
}

typedef hash_map::HeapTable<uint64_t, hash_map::Nothing> Map;

extern "C" void sub_1415795e0(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
