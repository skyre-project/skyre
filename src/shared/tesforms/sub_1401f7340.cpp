// name: BSTScatterTableBase::KillTable  // src: GUESS (confidence: medium) (calls plain callback per live entry, releases the key object, optionally frees buffer; attachObjMap of BGSMultiTechniqueAttach)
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

typedef hash_map::HeapTable<hash_map::NiRef<Object>, uint64_t> Map;

extern "C" void sub_1401f7340(Map* map, void (*functor)(void* key, void* value), bool freeArray) throw(...) {
    map->KillTable(functor, freeArray);
}
