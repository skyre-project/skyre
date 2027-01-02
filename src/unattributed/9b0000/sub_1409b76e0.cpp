// name: HashMap::TryGet  // src: GUESS (confidence: medium) (hash lookup, refcounted value out)
// Copies the value of the key. False when the map does not have the key.
#include "hash_map.h"

namespace {
// The objects in the map; they begin with their count. src: SHAPE (class not known)
struct Object {
    volatile long references;           // 00

    __forceinline void AddRef() { _InterlockedIncrement(&references); }
};
}  // namespace

extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(Object* object);  // 1409b9000

typedef hash_map::Map<uint32_t, hash_map::Ref<Object, BSTSmartPointerIntrusiveRefCount_Release_b9000>> Map;

extern "C" bool sub_1409b76e0(const Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, hash_map::Ref<Object, BSTSmartPointerIntrusiveRefCount_Release_b9000>* value /* src: GUESS (high) */) {
    return map->table.GetAt(*key, *value);
}
