// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes a uint32 key into 0x18-byte nodes, updates an existing entry or inserts a new one, refcounts )
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Resize_b8550(void* map);  // 1409b8550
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

extern "C" bool sub_1409b68a0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Resize_b8550>(*key, *value);
}
