// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash with free-slot cursor, sentinel, refcounted value replace-or-insert; resembles BSScatte)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_d4b20(void* map);  // 1404d4b20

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

extern "C" bool sub_1404d24a0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_d4b20>(*key, *value);
}
