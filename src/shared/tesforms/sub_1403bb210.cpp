// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates via MemoryManager, rehashes old entries, called from InsertOrAss)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1403bb210(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
