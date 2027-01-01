// name: ReleaseRecordArray  // src: GUESS (confidence: medium) (walks 0x18-byte records at self+0x20, frees payloads, deallocates array, zeroes count and capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_ebea0(void* key, void* value) throw(...);  // 1403ebea0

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

extern "C" void sub_1403eb4e0(Map* map) noexcept {
    map->Clear<EmptyFunction_ebea0>(true);
}
