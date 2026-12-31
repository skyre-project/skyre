// name: BSTScatterTable_Insert  // src: GUESS (confidence: medium) (chained scatter table keyed by uint32 hashed slots, grows when full, refcounts stored value)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_cbd30(void* map);  // 1409cbd30
extern "C" void ClearEntriesAndFree(void* object);  // 1401c6630
extern "C" void ReleaseAllEntries(void* object);  // 1409cad00

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { ClearEntriesAndFree((char*)this + 40); ReleaseAllEntries((char*)this + 8); }
    char unk04[84];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409ca680(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_cbd30>(*key, *value);
}
