// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained buckets with free-list cursor, refcounted value insert-or-replace, returns true; exact class)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_b87d0(void* map);  // 1409b87d0
extern "C" void ReleaseEntryArray_b7200(void* object);  // 1409b7200

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { ReleaseEntryArray_b7200((char*)this + 16); }
    char unk04[52];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409b6a90(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_b87d0>(*key, *value);
}
