// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (CRC32 hash of key, bucket chain search, refcounted value insert or replace, returns true; exact name)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Grow_4b180(void* map);  // 14044b180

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

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::NiRef<Object>> Map;

extern "C" bool sub_14044ade0(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Grow_4b180>(*key, *value);
}
