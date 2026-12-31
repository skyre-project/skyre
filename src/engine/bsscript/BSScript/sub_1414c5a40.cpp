// name: BSTScatterTable::InsertOrUpdate  // src: GUESS (confidence: medium) (u64-keyed chained hash table with 0x18-byte nodes; updates the existing refcounted value or inserts )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_cbfd0(void* map);  // 1414cbfd0
extern "C" void BSTArray_dtor_c6d50(void* object);  // 1414c6d50
extern "C" void BSFixedString_Release(void* object);  // 140eb1100

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { BSTArray_dtor_c6d50((char*)this + 16); BSFixedString_Release((char*)this + 8); }
    char unk04[36];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414c5a40(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_cbfd0>(*key, *value);
}
