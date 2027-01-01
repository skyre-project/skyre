// name: Hashed entry array teardown  // src: GUESS (confidence: medium) (0x18-stride array released, then fields reset)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b1840(void* key, void* value) throw(...);  // 1409b1840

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

extern "C" void sub_140a54850(Map* map) noexcept {
    map->Clear<EmptyFunction_b1840>(true);
}
