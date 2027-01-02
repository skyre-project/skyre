// name: ErrorLogger::CounterMap::Insert  // src: GUESS (confidence: medium) (insert-or-update of key to {c0,c1,c2} in chained table; calls CounterMap::Grow on full)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void ErrorLogger_CounterMap_Grow(void* map);  // 14149ba10

namespace {
// src: SHAPE (class not known)
struct Value {
    uint32_t unk00;
    uint32_t unk04;
    uint32_t unk08;
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" bool sub_14149b2d0(Map* map /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return map->SetAt<ErrorLogger_CounterMap_Grow>(*key, *value);
}
