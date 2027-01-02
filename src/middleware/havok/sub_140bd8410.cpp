// name: BSTScrapHashMap<Entry0x48>::~BSTScrapHashMap  // src: GUESS (confidence: medium) (destroys every used entry (0x48 bytes), frees the table and sets the counters to 0)
#include "hash_map.h"

extern "C" void EmptyFunction_da3e0(void* key, void* value) throw(...);  // 140bda3e0

extern "C" void sub_140bd8410(hash_map::ScrapTable<hash_map::StringKey, hash_map::Bytes<0x38>>* map) noexcept { map->Clear<EmptyFunction_da3e0>(true); }
