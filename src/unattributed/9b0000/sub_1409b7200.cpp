// name: ReleaseEntryArray  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing refcounted members, then frees the buffer via MemoryManager::)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_b7b10(void* key, void* value) throw(...);  // 1409b7b10
extern "C" void ClearSharedEntryArray(void* part);  // 1409b7100

namespace {
// A part of the object with its own destructor.
struct Inner {
    char unk00[0x28];
    __forceinline ~Inner() { ClearSharedEntryArray(this); }
};
// The objects in the map, 0x38 bytes, counted at their start.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;          // 00
    char unk04[0xC];
    Inner unk10;                       // 10
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
static_assert(sizeof(Object) == 0x38, "Object layout");
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" void sub_1409b7200(Map* map) noexcept {
    map->Clear<EmptyFunction_b7b10>(true);
}
