// name: BSScript::ScriptArray::Clear  // src: GUESS (confidence: low) (releases 24-byte entries' refcounts, frees buffer at self+0x20, zeroes count and capacity fields)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void sub_1414ca920(void* key, void* value) throw(...);
extern "C" void sub_141491e00(void* object);

namespace {
// The objects in the map, 0x38 bytes, counted at their start.
// src: SHAPE (class not known)
struct Object : public hash_map::OnGameHeap {
    volatile long references;          // 00
    char unk04[0x34];                  // 04
    __forceinline ~Object() { sub_141491e00(this); }
    __forceinline void AddRef() { _InterlockedIncrement(&references); }
    __forceinline void Release() {
        if (!_InterlockedDecrement(&references))
            delete this;
    }
};
static_assert(sizeof(Object) == 0x38, "Object layout");
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" void sub_1414c7580(Map* map) noexcept {
    map->Clear<sub_1414ca920>(true);
}
