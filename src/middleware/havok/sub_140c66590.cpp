// name: hkMapBase<hkDataObject::Handle, hkDataObject::Handle>::clear  // src: HAVOK_SDK (hkMap.h; clearAndDeallocate, sub_140c66670, calls it)
// Empties the map; it keeps its table.
#include "havok_map_rebuild.h"

extern "C" void sub_140c66590(havok::HandleMap<havok::HandleToHandle>* self) {
    for (int i = 0; i < self->hashMod + 1; ++i) havok::MarkFree(self->entries[i].key);
    self->numEntries &= havok::kMapDontFree;
}
