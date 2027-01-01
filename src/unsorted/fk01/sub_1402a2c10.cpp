// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (destroys live entries, frees the array via MemoryManager::Deallocate, resets size, freeCount and las)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a2d60(void* key, void* value) throw(...);  // 1402a2d60

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    // of its own, as in the original: the count goes through a variable
    __forceinline unsigned DecRefCount() {
        const unsigned count = _InterlockedDecrement(&references);
        return count;
    }
    __forceinline void Release() {
        const unsigned count = DecRefCount();
        if (!count)
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" void sub_1402a2c10(Map* map) noexcept {
    map->Clear<EmptyFunction_a2d60>(true);
}
