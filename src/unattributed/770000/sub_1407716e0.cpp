// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size min 8, allocates new table, rehashes entries from old table, frees old via MemoryManage)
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

extern "C" void sub_1407716e0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
