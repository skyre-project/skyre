// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (overwrites existing key's value or inserts into a free slot, growing via sub_1409cbfb0 when full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_cbfb0(void* map);  // 1409cbfb0
extern "C" void ScatterTable_Clear_cae60(void* object);  // 1409cae60

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { ScatterTable_Clear_cae60((char*)this + 16); }
    char unk04[52];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1409ca870(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_cbfb0>(*key, *value);
}
