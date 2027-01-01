// name: BSTHashMap<unsigned __int64,bool>::~BSTHashMap  // src: GUESS (confidence: medium) (clears used entries and frees the table; runs on HandlePolicy::pendingPersistChanges and the local copy of it)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_bb610(void* key, void* value) throw(...);  // 1409bb610

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1409bb380(Map* map) noexcept {
    map->Clear<EmptyFunction_bb610>(true);
}
