// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, reallocates entries, rehashes old entries into new table, frees old array)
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

extern "C" void sub_1409c2d80(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
