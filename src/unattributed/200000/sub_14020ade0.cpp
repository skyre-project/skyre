// name: NiCloningProcess::TableType<NiObject *,NiObject *>::~TableType<NiObject *,NiObject *>  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiCloningProcess::TableType<NiObject *,NiObject *>::~TableType<NiObject *,NiObject *>: frees the used entries of 0x18 bytes and the block; callers call it on the two maps of a local NiCloningProcess)
// Empties the map and frees its array.
#include "hash_map.h"

extern "C" void EmptyFunction_0c2e0(void* key, void* value) throw(...);  // 14020c2e0

typedef hash_map::HeapTable<uint64_t, uint64_t> Map;

extern "C" void sub_14020ade0(Map* map) noexcept {
    map->Clear<EmptyFunction_0c2e0>(true);
}
