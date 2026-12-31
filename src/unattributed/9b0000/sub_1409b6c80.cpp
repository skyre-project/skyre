// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained bucket hash map; updates existing key's refcounted value or inserts a free node, returns tru)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_b8a50(void* map);  // 1409b8a50
extern "C" void ClearSharedEntryArray(void* object);  // 1409b7100

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { ClearSharedEntryArray((char*)this + 16); }
    char unk04[52];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409b6c80(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_b8a50>(*key, *value);
}
