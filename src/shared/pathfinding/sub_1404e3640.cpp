// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity from 0x40, reallocates bucket array at +0x618, rehashes nodes; caller is InsertOrAs)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<uint32_t, uint64_t, 64> Map;

extern "C" void sub_1404e3640(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
