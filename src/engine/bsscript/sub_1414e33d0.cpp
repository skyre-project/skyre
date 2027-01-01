// name: BSScrapArray::Clear  // src: GUESS (confidence: medium) (releases each held 0x50 entry, frees buffer via ScrapHeap::Deallocate, resets count and capacity hea)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_e4170(void* key, void* value) throw(...);  // 1414e4170
extern "C" void BSScript_PropertyTypeInfo_dtor(void* value);  // 140383dd0

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    uint64_t unk00[8];
    __forceinline ~Value() { BSScript_PropertyTypeInfo_dtor(this); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_1414e33d0(Map* map) noexcept {
    map->Clear<EmptyFunction_e4170>(true);
}
