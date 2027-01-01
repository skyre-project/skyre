// name: BGSAttackDataMap::ReleaseEntries  // src: GUESS (confidence: medium) (walks a 0x18-byte entry array at self+0x20, releases each entry via callback, optionally frees the a)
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
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::NiRef<Object>> Map;

extern "C" void sub_14044aca0(Map* map, void (*functor)(void* key, void* value), bool freeArray) throw(...) {
    map->KillTable(functor, freeArray);
}
