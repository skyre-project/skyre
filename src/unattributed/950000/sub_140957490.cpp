// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reallocates table, rehashes entries into new slots, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[2];
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_140957490(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
