// name: BSScatterTable::Clear  // src: GUESS (confidence: medium) (walks the entry storage destroying occupied entries, then zeroes capacity, storage pointer and free )
#include "hash_map.h"

extern "C" void EmptyFunction_5ada0(void* key, void* value) throw(...);  // 14045ada0

extern "C" void sub_140456e00(hash_map::StaticTable<hash_map::StringKey, uint64_t, 256>* map) noexcept { map->Clear<EmptyFunction_5ada0>(true); }
