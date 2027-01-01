// name: BSScript::Array::Clear  // src: GUESS (confidence: medium) (destroys 0x18-byte elements, releases refcounted sub-object, frees buffer via ScrapHeap, zeroes coun)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e4160(void* key, void* value) throw(...);  // 1414e4160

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

typedef hash_map::ScrapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" void sub_1414e3300(Map* map) noexcept {
    map->Clear<EmptyFunction_e4160>(true);
}
