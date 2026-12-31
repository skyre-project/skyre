// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array min 8, reallocates via allocator, re-inserts live entries with collision relocat)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, float> Map;

extern "C" void sub_140542a00(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
