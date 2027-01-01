// name: BSTHashMap<unsigned __int64,unsigned int>::~BSTHashMap  // src: GUESS (confidence: medium) (clears used entries and frees the table; the HandlePolicy destructors run it on handleRefCounts)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_bb600(void* key, void* value) throw(...);  // 1409bb600

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1409ecb00(Map* map) noexcept {
    map->Clear<EmptyFunction_bb600>(true);
}
