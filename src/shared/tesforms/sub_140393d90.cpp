// name: BSTScatterTable::Grow  // src: GUESS (confidence: high) (Byte-identical clone of named BSTScatterTable::Grow sibling; doubles capacity, re-inserts entries, f)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

extern "C" void sub_140393d90(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
