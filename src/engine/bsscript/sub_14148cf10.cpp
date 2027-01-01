// name: BSScript::ScrapArray::Clear  // src: GUESS (confidence: low) (releases each 24-byte element's refs and strings, then frees the block via ScrapHeap::Deallocate and)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_8d550(void* key, void* value) throw(...);  // 14148d550
extern "C" void BSScript_BoundScript_DecRef(void* object) throw(...);  // 140630200

namespace {
// src: SHAPE (class not known)
struct Value {
    void* object;
    __forceinline ~Value() { BSScript_BoundScript_DecRef(object); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_14148cf10(Map* map) noexcept {
    map->Clear<EmptyFunction_8d550>(true);
}
