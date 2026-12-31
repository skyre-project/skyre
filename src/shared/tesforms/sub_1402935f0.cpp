// name: HashMap::InsertOrAssign  // src: GUESS (confidence: medium) (Source says it is a shape-clone of sub_140766180 HashMap::InsertOrAssign; same chained-bucket insert)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScrapHashMap_Resize_94ce0(void* map);  // 140294ce0

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint32_t first;
    uint32_t second;
};
}  // namespace

typedef hash_map::ScrapTable<uint32_t, Value> Map;

extern "C" bool sub_1402935f0(Map* self /* src: GUESS (high) */, const uint32_t* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return self->SetAt<BSScrapHashMap_Resize_94ce0>(*key, *value);
}
