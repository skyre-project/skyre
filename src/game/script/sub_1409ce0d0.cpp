// name: BSTHashMap_InsertOrUpdate  // src: GUESS (confidence: medium) (hashes a 32-bit key into buckets, updates or inserts a node, refcounts the value via InterlockedIncr)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_ce450(void* map);  // 1409ce450
extern "C" void ReleaseAllEntries(void* object);  // 1409cad00

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { ReleaseAllEntries((char*)this + 8); }
    char unk04[28];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409ce0d0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_ce450>(*key, *value);
}
