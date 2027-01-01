// name: ScatterTable::Clear  // src: GUESS (confidence: medium) (scatter-table clear/free, initial-value table)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void BSFixedString_Release(void* self);  // 140eb1100

extern "C" void EmptyFunction_dcc50(void* key, void* value) throw(...);  // 1414dcc50

namespace {
#pragma pack(push, 4)
// The value of the map. src: SHAPE (class not known)
struct Value {
    int type;
    char text[12];
    __forceinline ~Value() {
        if (type == 1 || type == 2)
            BSFixedString_Release(text);
    }
};
#pragma pack(pop)
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_1414dc5c0(Map* map) noexcept {
    map->Clear<EmptyFunction_dcc50>(true);
}
