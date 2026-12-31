// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates 32-byte entry array, reinserts live entries with collision reloc)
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

extern "C" void sub_140613d60(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
