// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key via CRC32, probes buckets, swaps refcounted value with InterlockedIncrement/Exchange, gro)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_cbd50(void* map);  // 1414cbd50
extern "C" void BSScript_ObjectTypeInfo_dtor(void* object);  // 141491e00

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { BSScript_ObjectTypeInfo_dtor((char*)this + 0); }
    char unk04[52];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" bool sub_1414c5840(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_cbd50>(*key, *value);
}
