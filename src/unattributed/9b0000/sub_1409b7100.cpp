// name: ClearSharedEntryArray  // src: GUESS (confidence: medium) (loops 0x18-byte entries releasing refcounted ptr at +8, frees storage at +0x20, zeroes count)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSFixedString_Release(void* self);  // 140eb1100

extern "C" void EmptyFunction_b7ad0(void* key, void* value) throw(...);  // 1409b7ad0

namespace {
// A string of the string pool, released with the object.
struct Text {
    const char* data;
    __forceinline ~Text() { BSFixedString_Release(this); }
};
// The objects in the map: two strings, counted at their start.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;          // 00
    char unk04[4];
    Text unk08;                        // 08
    Text unk10;                        // 10
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
static_assert(sizeof(Object) == 0x18, "Object layout");
}  // namespace

typedef hash_map::HeapTable<uint64_t, hash_map::Ref<Object>> Map;

extern "C" void sub_1409b7100(Map* map) noexcept {
    map->Clear<EmptyFunction_b7ad0>(true);
}
