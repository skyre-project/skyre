// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key hash insert with free-slot list, refcounted value stored and replaced in place, returns true)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_b82d0(void* map);  // 1409b82d0

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {  }
};
}  // namespace
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(Object* object);  // 1409b9000

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object, BSTSmartPointerIntrusiveRefCount_Release_b9000>> Map;

extern "C" bool sub_1409b66e0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object, BSTSmartPointerIntrusiveRefCount_Release_b9000>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_b82d0>(*key, *value);
}
