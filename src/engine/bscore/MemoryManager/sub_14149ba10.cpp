// name: ErrorLogger::CounterMap::Grow  // src: GUESS (confidence: medium) (rehash of 0x18-byte buckets, sentinel chain at self+0x10)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint32_t, uint64_t> Map;

extern "C" void sub_14149ba10(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
