// name: HashMap::InsertOrReplace  // src: GUESS (confidence: medium) (chained buckets, refcount on stored pointer)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_b8cd0(void* map);  // 1409b8cd0

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {  }
};
}  // namespace
extern "C" void ReleaseRefCountedObject_b90e0(Object* object);  // 1409b90e0

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object, ReleaseRefCountedObject_b90e0>> Map;

extern "C" bool sub_1409b6e70(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object, ReleaseRefCountedObject_b90e0>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_b8cd0>(*key, *value);
}
