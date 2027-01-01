// name: ActorValueInfo::FreeEntryArray  // src: GUESS (confidence: medium) (releases the 0x18-stride array at +0x20 via ScrapHeap::Deallocate, zeroes header; called by ClearDat)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_46f10(void* key, void* value) throw(...);  // 140446f10

typedef hash_map::ScrapTable<uint64_t, uint64_t> Map;

extern "C" void sub_140446b20(Map* map) noexcept {
    map->Clear<EmptyFunction_46f10>(true);
}
