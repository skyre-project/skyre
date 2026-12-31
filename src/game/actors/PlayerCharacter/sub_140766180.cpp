// name: HashMap::InsertOrAssign  // src: GUESS (confidence: medium) (insert-or-assign into chained hash map, grows on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void sub_1407711e0(void* map);  // 1407711e0

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint32_t first;
    uint32_t second;
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" bool sub_140766180(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return self->SetAt<sub_1407711e0>(*key, *value);
}
