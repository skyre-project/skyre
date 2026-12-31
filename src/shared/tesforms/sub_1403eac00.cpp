// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with free-slot cursor, insert-or-replace by key, refcounted value handling, gr)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void TESResponse_KillSDM(void* map);  // 1403ec130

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

extern "C" bool sub_1403eac00(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */, bool* unused /* src: GUESS (low) */) {
    return self->SetAt<TESResponse_KillSDM>(*key, *value);
}
