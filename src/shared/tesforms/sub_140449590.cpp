// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entry block, destroys occupied values and keys, then resets count and block pointer)
#include "hash_map.h"

extern "C" void EmptyFunction_49850(void* key, void* value) throw(...);  // 140449850

extern "C" void sub_140449590(hash_map::StaticTable<hash_map::StringKey, uint64_t, 16>* map) noexcept { map->Clear<EmptyFunction_49850>(true); }
