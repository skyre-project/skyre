// name: ScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocs via ScrapHeap, re-inserts all live entries, called from InsertOrAss)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414a8e70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
