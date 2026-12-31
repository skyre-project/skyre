// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain with free-list slot allocation and relinking; values are refcounted via Interlocke)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_b8050(void* map);  // 1409b8050
extern "C" void BSFixedString_Release(void* object);  // 140eb1100
extern "C" void BSFixedString_Release(void* object);  // 140eb1100

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { BSFixedString_Release((char*)this + 16); BSFixedString_Release((char*)this + 8); }
    char unk04[20];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409b64f0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_b8050>(*key, *value);
}
