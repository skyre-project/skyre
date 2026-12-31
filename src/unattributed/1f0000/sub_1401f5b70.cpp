// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates table, rehashes old entries, frees old table; sole caller is InsertOrA)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1401f5b70(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
