// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles the entry array min 8, re-inserts live entries with chained collision handling, frees old ar)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[2];
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" void sub_140641140(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
