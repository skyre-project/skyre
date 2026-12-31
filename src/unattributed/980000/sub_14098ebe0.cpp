// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity 16 if zero, clears buckets, re-inserts old nodes via hash and free-slot probing)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 16> Map;

extern "C" void sub_14098ebe0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
