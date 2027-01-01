// name: BSScript_ClearEntryArray  // src: GUESS (confidence: medium) (loops over 0x18-byte entries releasing refcounted objects, frees array via ScrapHeap::Deallocate, re)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_aeac0(void* key, void* value) throw(...);  // 1414aeac0
extern "C" void BSScript_ObjectTypeInfo_dtor(void* object);  // 141491e00

namespace {
// The objects in the map, 0x38 bytes, counted at their start.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;          // 00
    char unk04[0x34];                  // 04
    __forceinline ~Object() { BSScript_ObjectTypeInfo_dtor(this); }
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" void sub_1414ae380(Map* map) noexcept {
    map->Clear<EmptyFunction_aeac0>(true);
}
