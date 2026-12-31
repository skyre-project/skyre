// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates bucket array, rehashes old nodes into new table, frees old table)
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

extern "C" void sub_140957200(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
