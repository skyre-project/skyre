// name: BSTScatterTable_ClearEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing the +0x10 flag and +8 payload, frees the array at +0x20, zeroes co)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_77100(void* key, void* value) throw(...);  // 141177100
extern "C" void MemoryManager_DeallocateWithTLSMode(void* array) throw(...);  // 141175ef0

typedef hash_map::OtherTable<uint64_t, uint64_t, MemoryManager_DeallocateWithTLSMode> Map;

extern "C" void sub_141174e20(Map* map) noexcept {
    map->Clear<EmptyFunction_77100>(true);
}
