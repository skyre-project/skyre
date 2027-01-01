// name: ClearRefEntryArray  // src: GUESS (confidence: medium) (frees a 0x18-entry array at self+0x20, releasing refcounted refs at entry+8, then deallocates and ze)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f7ea0(void* key, void* value) throw(...);  // 1411f7ea0

namespace {
// The objects in the map. Only their reference count is known.
// src: SHAPE (class not known)
struct Object {
    virtual ~Object();
    uint64_t unk08[4];                 // 08
    volatile long references;
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" void sub_1411f7740(Map* map) noexcept {
    map->Clear<EmptyFunction_f7ea0>(true);
}
