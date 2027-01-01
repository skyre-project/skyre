// name: ReleaseSlotArray  // src: GUESS (confidence: medium) (releases each 0x40-stride slot's callback and refcounted handle, then optionally frees the block via)
// Calls the functor on the key and value of each entry and empties the map; freeArray: the array goes as well.
#include "hash_map.h"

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
// The value of the map. src: SHAPE (class not known)
struct Value {
    hash_map::NiRef<Object> object;   // 00
    uint64_t unk08[5];                // 08
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_1410687e0(Map* map, void (*functor)(void* key, void* value), bool freeArray) throw(...) {
    map->KillTable(functor, freeArray);
}
