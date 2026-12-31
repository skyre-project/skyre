// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reinserts old 24-byte entries via CRC32 hash, uses inline storage and free-slo)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" void sub_1411d5d60(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
