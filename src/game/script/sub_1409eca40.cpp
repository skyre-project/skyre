// name: ClearAndFreeEntryArray  // src: GUESS (confidence: medium) (frees each 0x18-byte entry's payload at +0x10, deallocates the array via MemoryManager::Deallocate, )
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_f1900(void* key, void* value) throw(...);  // 1409f1900

typedef hash_map::HeapTable<hash_map::StringKey, uint64_t> Map;

// body: MUDCRAB (unmapped/support/ScatterTable_9eca40.cpp)
extern "C" void sub_1409eca40(Map* map) noexcept {
    map->Clear<EmptyFunction_f1900>(true);
}
