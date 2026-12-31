// name: BSTScrapHashMap<Entry0x18>::Grow  // src: GUESS (confidence: medium) (doubles the capacity (8 at first) and inserts the entries again)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<uint64_t, uint8_t> Map;

extern "C" void sub_140c44a00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
