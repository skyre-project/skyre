// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes chain, assigns existing value or inserts with refcounted NiPointer, grows via sub)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_b6580(void* map);  // 1404b6580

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

extern "C" bool sub_1404b6290(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const hash_map::NiRef<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_b6580>(*key, *value);
}
