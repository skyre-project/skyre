// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, allocates new node array, rehashes entries with free-slot search, frees old table)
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

extern "C" void sub_14055c340(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
