// name: SkyrimScript::ObjectBindPolicy::ClearAttachedTable  // src: GUESS (confidence: medium) (releases live entries, frees the backing array via heap at +0x18, zeroes count; its caller is Rebuil)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_c1390(void* key, void* value) throw(...);  // 1409c1390
extern "C" void BSScript_Variable_Cleanup(void* value) throw(...);  // 141491a00

namespace {
// src: SHAPE (class not known)
struct Value {
    uint64_t unk00[2];
    __forceinline ~Value() { BSScript_Variable_Cleanup(this); }
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_1409bffc0(Map* map) noexcept {
    map->Clear<EmptyFunction_c1390>(true);
}
