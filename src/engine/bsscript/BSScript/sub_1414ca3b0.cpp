// name: BSTHashMap::Find  // src: GUESS (confidence: medium) (hashes key via CRC32, walks bucket chain to sentinel, swaps refcounted value into *out)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object {
    volatile long references;           // 00

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
};
}  // namespace

extern "C" void ReleaseRefCountedObject_cc9e0(Object* object);  // 1414cc9e0

typedef hash_map::Map<uint64_t, hash_map::Ref<Object, ReleaseRefCountedObject_cc9e0>> Map;

extern "C" bool sub_1414ca3b0(const Map* map /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, hash_map::Ref<Object, ReleaseRefCountedObject_cc9e0>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
