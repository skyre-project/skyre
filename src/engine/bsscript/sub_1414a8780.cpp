// name: UserFlagTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, rehashes live entries, frees old array)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint8_t> Map;

extern "C" void sub_1414a8780(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
