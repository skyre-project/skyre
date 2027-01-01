// name: BSTHashMap::~BSTHashMap_140403030  // src: GUESS (confidence: medium) (clears every used 0x18-byte entry and frees the entry block; LoadedAreaBound's destructor calls it)
#include "hash_map.h"

extern "C" void EmptyFunction_03550(void* key, void* value) throw(...);  // 140403550

extern "C" void sub_140403030(hash_map::HeapTable<uint64_t, uint64_t>* map) noexcept { map->Clear<EmptyFunction_03550>(true); }
