// name: ScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, rehashes entries, frees old array via ScrapHeap; caller is InsertOrAssign)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[19];
};
}  // namespace

typedef hash_map::ScrapTable<uint64_t, Value> Map;

extern "C" void sub_140bdb040(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
