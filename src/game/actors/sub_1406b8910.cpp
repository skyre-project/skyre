// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, probes bucket chain, replaces refcounted value on match, otherwise inserts from free lis)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_c2190(void* map);  // 1406c2190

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

extern "C" bool sub_1406b8910(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_c2190>(*key, *value);
}
