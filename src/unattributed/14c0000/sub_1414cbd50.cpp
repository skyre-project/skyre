// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles storage, reallocates 0x18-byte entries, rehashes old keys via SizeOf64, frees old block)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414cbd50(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
