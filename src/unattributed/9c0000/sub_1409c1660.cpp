// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates 0x30-byte entries, rehashes via CRC32 with scatter-probe free slots)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[4];
};
}  // namespace

typedef hash_map::HeapTable<uint64_t, Value> Map;

extern "C" void sub_1409c1660(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
