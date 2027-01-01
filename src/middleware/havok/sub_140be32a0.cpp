// name: BSTScrapHashMap<Entry0x18>::~BSTScrapHashMap_140be32a0  // src: GUESS (confidence: medium) (destroys every used entry (0x18 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_e6750(void* key, void* value) throw(...);  // 140be6750

extern "C" void sub_140be32a0(hash_map::ScrapTable<hash_map::StringKey, uint64_t>* map) noexcept { map->Clear<EmptyFunction_e6750>(true); }
