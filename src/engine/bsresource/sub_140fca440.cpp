// name: BSResourceEntryArray::Clear  // src: GUESS (confidence: medium) (loops 24-byte entries releasing live ones, frees data block, resets count and pointer)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_9cf40(void* key, void* value) throw(...);  // 14019cf40

// The function takes copies, the value first.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint64_t keyCopy = *static_cast<uint64_t*>(key);
    uint64_t valueCopy = *static_cast<uint64_t*>(value);
    EmptyFunction_9cf40(&valueCopy, &keyCopy);
}

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140fca440(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
