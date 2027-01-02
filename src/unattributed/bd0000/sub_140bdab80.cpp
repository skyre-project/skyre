// name: BSScatterTable::Grow  // src: GUESS (confidence: high) (doubles capacity, reallocates via ScrapHeap, rehashes all entries, frees old array; called from inse)
#include "hash_map.h"

extern "C" void sub_140bdab80(hash_map::ScrapTable<uint64_t, hash_map::Two<uint64_t, hash_map::Two<uint64_t, uint64_t>>>* map) { map->MakeBigger(); }
