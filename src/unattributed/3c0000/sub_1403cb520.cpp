// name: ReleaseRefEntryArray  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing refcounted ptr at +8, then frees the array via MemoryManager::Deal)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ccb90(void* key, void* value) throw(...);  // 1403ccb90

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    virtual void DeleteThis();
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
            DeleteThis();
    }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::NiRef<Object>> Map;

extern "C" void sub_1403cb520(Map* map) noexcept {
    map->Clear<EmptyFunction_ccb90>(true);
}
