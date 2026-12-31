// name: BSTHashMap<BSFixedString,BSTSmartPointer<CallbackList>>::Insert  // src: GUESS (confidence: medium) (string key insert or overwrite of a refcounted value; callers store a new SkyrimScript CallbackList per event name)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_b1af0(void* map);  // 1409b1af0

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

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409b08e0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_b1af0>(*key, *value);
}
