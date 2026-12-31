// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates table, reinserts old entries, frees old buckets)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[3];
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_140636f60(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
