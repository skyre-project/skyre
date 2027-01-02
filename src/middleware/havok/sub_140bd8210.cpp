// name: BSTScrapHashMap<Entry0x28>::~BSTScrapHashMap_140bd8210  // src: GUESS (confidence: medium) (destroys every used entry (0x28 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3b0(void* key, void* value) throw(...);  // 140bda3b0

extern "C" void sub_140bd8210(hash_map::ScrapTable<hash_map::StringKey, hash_map::Bytes<0x18>>* map) noexcept { map->Clear<EmptyFunction_da3b0>(true); }
