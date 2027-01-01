// name: BSTScatterTable::Clear  // src: GUESS (confidence: medium) (walks entry block, destroys occupied values and keys, resets count and block pointer)
#include "hash_map.h"

extern "C" void EmptyFunction_84ed0(void* key, void* value) throw(...);  // 140384ed0

extern "C" void sub_1403839b0(hash_map::StaticTable<hash_map::StringKey, uint64_t, 16>* map) noexcept { map->Clear<EmptyFunction_84ed0>(true); }
