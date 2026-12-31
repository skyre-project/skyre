// name: BSTScatterTable::Resize  // src: GUESS (confidence: high) (doubles capacity, allocates new entry array, re-inserts old entries, frees old table; called from In)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1404ea560(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
