// name: BSScript::Internal::VariableTable::Clear  // src: GUESS (confidence: medium) (walks 0x20-byte entries running value dtors, frees array via table allocator, zeroes count/capacity;)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_a8760(void* key, void* value) throw(...);  // 1414a8760

namespace {
// The value of the map. src: SHAPE (class not known)
struct Value {
    hash_map::StringKey name;
    uint64_t unk08;
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_9bff00.cpp)
extern "C" void sub_1414a82c0(Map* map) noexcept {
    map->Clear<EmptyFunction_a8760>(true);
}
