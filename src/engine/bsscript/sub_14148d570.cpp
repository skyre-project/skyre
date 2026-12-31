// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles entry array via allocator, reinserts live entries with chained collision relocation; the Res)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::ScrapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_14148d570(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
