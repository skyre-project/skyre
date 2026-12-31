// name: BSTScatterTable::Grow  // src: GUESS (confidence: medium) (doubles table size, reallocates via MemoryManager, rehashes entries)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[3];
};
}  // namespace

typedef hash_map::HeapTable<uint32_t, Value> Map;

extern "C" void sub_1409b7b30(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
