// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (64-bit key hash with bucket chains and free list; updates refcounted value, releasing old entry on r)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_f5f00(void* map);  // 1409f5f00
extern "C" void BSTHashMap_dtor_9c8f0(void* object);  // 14029c8f0
extern "C" void BSTHashMap_dtor_9c8f0(void* object);  // 14029c8f0

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { BSTHashMap_dtor_9c8f0((char*)this + 64); BSTHashMap_dtor_9c8f0((char*)this + 16); }
    char unk04[100];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409ebc00(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_f5f00>(*key, *value);
}
