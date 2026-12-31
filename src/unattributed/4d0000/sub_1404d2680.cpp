// name: BSTScrapHashMap::Insert  // src: GUESS (confidence: medium) (free-node cursor and sentinel at +0x10, chain walk, refcounted value swap, returns 1 on insert or up)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_d4da0(void* map);  // 1404d4da0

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

typedef hash_map::HeapTable<uint64_t, hash_map::NiRef<Object>> Map;

extern "C" bool sub_1404d2680(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_d4da0>(*key, *value);
}
