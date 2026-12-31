// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: medium) (hashes a 32-bit key, probes buckets and chain, refcounts the value, and inserts or replaces it)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_cbab0(void* map);  // 1409cbab0
extern "C" void BSTArray_dtor_cac50(void* object);  // 1409cac50

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { BSTArray_dtor_cac50((char*)this + 8); }
    char unk04[28];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409ca490(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_cbab0>(*key, *value);
}
