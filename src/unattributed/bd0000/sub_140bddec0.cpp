// name: BSTHashMap::Lookup  // src: GUESS (confidence: medium) (hashes 64-bit key, walks bucket chain to match key, addrefs found value into *out and releases old v)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object {
    volatile long references;           // 00

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
};
}  // namespace

extern "C" void BSTArrayHolder_Release(Object* object);  // 140bde200

typedef hash_map::Map<uint64_t, hash_map::Ref<Object, BSTArrayHolder_Release>> Map;

extern "C" bool sub_140bddec0(const Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, hash_map::Ref<Object, BSTArrayHolder_Release>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
