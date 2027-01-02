// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes int key into bucket array, walks chain, on hit refcount-swaps the stored pointer into *out)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object {
    volatile long references;           // 00

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
};
}  // namespace

extern "C" void ReleaseRefCountedObject_b90e0(Object* object);  // 1409b90e0

typedef hash_map::Map<uint32_t, hash_map::Ref<Object, ReleaseRefCountedObject_b90e0>> Map;

extern "C" bool sub_1409b7a00(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::Ref<Object, ReleaseRefCountedObject_b90e0>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
