// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, probes chained buckets, updates or links refcounted value, grows via sub_1414e43e0)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScrapHashTable_Resize(void* map);  // 1414e43e0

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

typedef hash_map::ScrapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414e26e0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScrapHashTable_Resize>(*key, *value);
}
