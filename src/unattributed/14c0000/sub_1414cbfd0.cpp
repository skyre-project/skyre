// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles size, allocates new 24-byte entry table, reinserts old live entries, frees old table)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_1414cbfd0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
