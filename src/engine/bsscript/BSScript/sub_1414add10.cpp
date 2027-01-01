// name: HashMap::Insert  // src: GUESS (confidence: medium) (bucket chain insert with refcounted value)
// Adds a key to the map, which grows when it is full. False when the map has the key already; its value stays as it is.
#include "hash_map.h"

extern "C" void HashMap_Resize(void* map);  // 1414aed30

namespace {
// A counted pointer; the object begins with its count. src: SHAPE (class not known)
struct ObjectRef {
    volatile long* object;

    __forceinline ObjectRef(const ObjectRef& other) : object(other.object) {
        if (other.object)
            _InterlockedIncrement(other.object);
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, ObjectRef> Map;

extern "C" bool sub_1414add10(Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const ObjectRef* value /* src: GUESS (high) */) {
    return map->Add<HashMap_Resize>(*key, *value);
}
