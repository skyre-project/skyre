// name: NiGeometry::FreeEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries at self->extra, releases the +0x10 slot, frees the array via MemoryMana)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0cc00(void* key, void* value) throw(...);  // 140f0cc00

typedef hash_map::HeapTable<uint32_t, hash_map::Bytes<12>> Map;

extern "C" void sub_140f0c9f0(Map* map) noexcept {
    map->Clear<EmptyFunction_0cc00>(true);
}
