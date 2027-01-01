// name: BSResource_DestroyEntryArray  // src: GUESS (confidence: low) (walks 0x18-byte entries releasing ptr at +0x10, frees array at +0x20, zeroes count header)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_46e60(void* key, void* value) throw(...);  // 140246e60
extern "C" void BSResource_DeallocateTagged_45c40(void* array) throw(...);  // 140245c40

typedef hash_map::OtherTable<uint64_t, uint64_t, BSResource_DeallocateTagged_45c40> Map;

// body: MUDCRAB (unmapped/support/Owner_244ea0.cpp)
extern "C" void sub_140244ea0(Map* map) noexcept {
    map->Clear<EmptyFunction_46e60>(true);
}
