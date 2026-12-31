// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (bucket-chain insert/update of key with refcounted value, resize on full, Stack::Dtor on release)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void HashTable_Resize(void* map);  // 1414cb600
extern "C" void BSScript_Stack_Dtor(void* object);  // 14149e350

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { BSScript_Stack_Dtor((char*)this + 0); }
    char unk04[156];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::ScrapTable<uint32_t, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414c5310(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<HashTable_Resize>(*key, *value);
}
