// name: Pathing::ClearEntries  // src: GUESS (confidence: medium) (Called from ~Pathing; releases refcounted entries at +8, frees the array at +0x20, zeroes the count )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_df900(void* key, void* value) throw(...);  // 1404df900

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" void sub_1404de970(Map* map) noexcept {
    map->Clear<EmptyFunction_df900>(true);
}
