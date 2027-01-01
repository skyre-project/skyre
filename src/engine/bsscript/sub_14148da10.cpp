// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity min 8, reallocates table via heap, rehashes old entries with Brent-style collision )
#include "hash_map.h"

extern "C" void sub_14148da10(hash_map::ScrapTable<uint64_t, hash_map::Two<uint64_t, hash_map::Two<uint64_t, uint64_t>>>* map) { map->MakeBigger(); }
