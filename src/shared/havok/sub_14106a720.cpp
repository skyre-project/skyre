// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket array, reallocates via MemoryManager, rehashes entries into new table, frees old)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[6];
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_14106a720(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
