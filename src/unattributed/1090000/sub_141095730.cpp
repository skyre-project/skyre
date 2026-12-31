// name: BSTCRC32Map::Insert  // src: GUESS (confidence: low) (CRC32 hash of 64-bit key, chained buckets with free-slot search, interlocked refcount on stored valu)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSTScatterTable_Resize_96030(void* map);  // 141096030
extern "C" void HavokThread_dtor(void* object);  // 1410a0ea0

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object : hash_map::OnGameHeap {
    volatile long references;
    __forceinline ~Object() noexcept { HavokThread_dtor((char*)this + 0); }
    char unk04[596];
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::StaticTable<uint64_t, hash_map::Ref<Object>, 128> Map;

extern "C" bool sub_141095730(Map* self /* src: GUESS (high) */, const uint64_t* key /* src: GUESS (high) */, const hash_map::Ref<Object>* value /* src: GUESS (high) */) {
    return self->SetAt<BSTScatterTable_Resize_96030>(*key, *value);
}
