// name: BSTHashMap::SetAt  // src: GUESS (confidence: medium) (keyed insert or update with refcounted value swap, chained buckets, grow-on-full via sub_1409cc230)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_cc230(void* map);  // 1409cc230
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

extern "C" bool sub_1409caa60(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<BSScatterTable_Resize_cc230>(*key, *value);
}
