// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (iterates 0x18-stride entries releasing refcounted values, then frees the entry array and resets coun)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_9cf50(void* key, void* value) throw(...);  // 14019cf50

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

// The function takes a copy of the key.
static __forceinline void DestroyEntry(void* key, void* value) {
    uint32_t copy = *static_cast<uint32_t*>(key);
    EmptyFunction_9cf50(&copy, value);
}

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" void sub_14019acd0(Map* map) noexcept {
    map->Clear<DestroyEntry>(true);
}
