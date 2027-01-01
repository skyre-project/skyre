// name: BSScrapHashMap::Clear  // src: GUESS (confidence: medium) (wrapper over clear that destroys entries, frees ScrapHeap buffer, resets capacity)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_aead0(void* key, void* value) throw(...);  // 1414aead0
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(void* object) throw(...);  // 1414af1d0

namespace {
// src: SHAPE (class not known)
struct Value {
    void* object;
    __forceinline ~Value() { BSScript_Internal_ReadableTypeTable_ReleaseType(object); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_1414ae460(Map* map) noexcept {
    map->Clear<EmptyFunction_aead0>(true);
}
