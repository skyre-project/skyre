// name: BSTStaticHashMap<unsigned long long,void*>::Grow  // src: GUESS (confidence: medium) (doubles the capacity of the chained hash map (0x20 at first) and inserts the nodes again)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 32> Map;

extern "C" void sub_140422c70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
