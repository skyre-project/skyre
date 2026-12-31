// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates entries, rehashes live slots with coalesced chains, frees old ar)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

namespace {
// What the map holds for a key.
// src: SHAPE (class not known)
struct Value {
    uint64_t data[7];
};
}  // namespace

typedef hash_map::ScrapTable<hash_map::StringKey, Value> Map;

extern "C" void sub_140bdb440(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
