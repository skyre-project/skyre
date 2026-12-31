// name: BSTScatterTable::Resize  // src: GUESS (confidence: high) (doubles bucket count min 8, reallocs via ScrapHeap, reinserts old entries; caller is InsertOrAssign)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[2];
};
}  // namespace

typedef hash_map::ScrapTable<uint32_t, Value> Map;

extern "C" void sub_140636d10(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
