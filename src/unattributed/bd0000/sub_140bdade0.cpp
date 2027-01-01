// name: BSScatterTable::Resize  // src: GUESS (confidence: medium) (Doubles capacity, reinserts live entries into new array, frees old; called from BSScatterTable::Inse)
#include "hash_map.h"

extern "C" void sub_140bdade0(hash_map::ScrapTable<uint64_t, hash_map::Two<uint64_t, hash_map::Two<uint64_t, uint64_t>>>* map) { map->MakeBigger(); }
