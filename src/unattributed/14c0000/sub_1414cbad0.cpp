// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, reallocates 0x18-byte entries via MemoryManager, rehashes old entries with fre)
// Makes the array of the map bigger and puts every entry at its new place.
#include "hash_map.h"

typedef hash_map::HeapTable<hash_map::StringKey, uint32_t> Map;

extern "C" void sub_1414cbad0(Map* self /* src: GUESS (high) */) {
    self->MakeBigger();
}
