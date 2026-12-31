// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes chain, overwrites existing key's value or claims a free slot, grows via sub_140bd)
// Adds a key to the map or gives it a new value; the map grows when it is full.
#include "hash_map.h"

extern "C" void BSScatterTable_Grow_db440(void* map);  // 140bdb440

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[7];
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" bool sub_140bd6480(Map* self /* src: GUESS (high) */, const hash_map::StringKey* key /* src: GUESS (high) */, const Value* value /* src: GUESS (high) */) {
    return self->SetAt<BSScatterTable_Grow_db440>(*key, *value);
}
