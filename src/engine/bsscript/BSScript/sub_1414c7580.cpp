// name: BSScript::ScriptArray::Clear  // src: GUESS (confidence: low) (releases 24-byte entries' refcounts, frees buffer at self+0x20, zeroes count and capacity fields)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSTScatterTableKernel_NoOpFunctor_ca920(void* key, void* value) throw(...);  // 1414ca920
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
static_assert(sizeof(Object) == 0x38, "Object layout");
}  // namespace

typedef hash_map::HeapTable<hash_map::StringKey, hash_map::Ref<Object>> Map;

extern "C" void sub_1414c7580(Map* map) noexcept {
    map->Clear<BSTScatterTableKernel_NoOpFunctor_ca920>(true);
}
