// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (insert-or-assign on uint32 key with refcounted value, free-slot scan, calls grow routine on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_b7dd0(void* map);  // 1409b7dd0

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {  }
};
}  // namespace
extern "C" void BSTSmartPointerIntrusiveRefCount_Release(Object* object);  // 1409b8f50

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object, BSTSmartPointerIntrusiveRefCount_Release>> Map;

extern "C" bool sub_1409b6330(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object, BSTSmartPointerIntrusiveRefCount_Release>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_b7dd0>(*key, *value);
}
