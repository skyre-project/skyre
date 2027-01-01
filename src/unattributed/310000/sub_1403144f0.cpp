// name: BSTArrayBase::Destroy  // src: GUESS (confidence: medium) (iterates 0x18-stride entries releasing non-null +0x10 fields, then frees the buffer via MemoryManage)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_14a50(void* key, void* value) throw(...);  // 140314a50

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_1403144f0(Map* map) noexcept {
    map->Clear<EmptyFunction_14a50>(true);
}
