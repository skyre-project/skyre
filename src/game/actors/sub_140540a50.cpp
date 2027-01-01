// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (CRC32 hashes a 64-bit key, chained buckets, free slots from tail, refcounted value inserted or repla)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_42780(void* map);  // 140542780

extern "C" void* BSTSmartPointer_ActorArrayRecord_assign(void* self, const void* other);  // 140541300

namespace {
// A counted pointer; the object begins with its count. src: SHAPE (class not known)
struct ObjectRef {
    volatile long* object;

    __forceinline ObjectRef(const ObjectRef& other) : object(other.object) {
        if (other.object)
            _InterlockedIncrement(other.object);
    }
    __forceinline ObjectRef& operator=(const ObjectRef& other) {
        BSTSmartPointer_ActorArrayRecord_assign(this, &other);
        return *this;
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, ObjectRef> Map;

extern "C" bool sub_140540a50(Map* map /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const ObjectRef* value /* src: GUESS (high) */) {
    return map->SetAt<BSTScatterTable_Resize_42780>(*key, *value);
}
