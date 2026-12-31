// name: BSTHashMap_Insert_QueuedModel  // src: GUESS (confidence: low) (macro-generated hash map insert that grows via sub_14019db90; sole caller is FindOrCreateQueuedModel)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_Resize_9db90(void* map);  // 14019db90

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    virtual ~Object();
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::NiRef<Object>> Map;

extern "C" bool sub_140199db0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_Resize_9db90>(*key, *value);
}
