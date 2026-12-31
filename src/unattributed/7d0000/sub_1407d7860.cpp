// name: HashTable::Rehash  // src: GUESS (confidence: medium) (doubles bucket count, reinserts nodes into inline storage at +0x18)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::StaticTable<hash_map::StringKey, uint64_t, 256> Map;

extern "C" void sub_1407d7860(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
