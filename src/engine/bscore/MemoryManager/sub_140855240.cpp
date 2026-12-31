// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash map with free-slot cursor and sentinel; insert-or-assign on refcounted values, always r)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTHashMap_u32_u64_grow_55510(void* map);  // 140855510

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    virtual void DeleteThis();
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            DeleteThis();
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::NiRef<Object>> Map;

extern "C" bool sub_140855240(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTHashMap_u32_u64_grow_55510>(*key, *value);
}
