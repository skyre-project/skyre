// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node array, reinserts occupied nodes with collision relocation, frees )
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[2];
};
}  // namespace

typedef hash_map::ScrapTable<uint64_t, Value> Map;

extern "C" void sub_1414a9560(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
