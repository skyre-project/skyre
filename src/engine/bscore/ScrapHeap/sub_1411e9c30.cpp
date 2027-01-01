// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles bucket count, reallocates via ScrapHeap, rehashes chained 16-byte entries with a free-slot c)
#include "hash_map.h"

extern "C" void sub_1411e9c30(hash_map::ScrapTable<unsigned short, hash_map::Nothing>* map) { map->MakeBigger(); }
