// name: hkMapBase<hkDataObject::Handle, hkDataObject::Handle>::resizeTable  // src: GUESS (confidence: high) (the same as the other maps' resizeTable, with entries of 0x20 bytes)
// Gives the map a new table and puts its entries into it again.
#include "havok_map_rebuild.h"
using Map = havok::HandleMap<havok::HandleToHandle>;
extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_67350(Map* self, hkMemoryAllocator* allocator, const havok::ObjectHandle* key, const havok::ObjectHandle* value);  // 140c67350: insert

extern "C" void sub_140c67de0(Map* self, hkMemoryAllocator* allocator, int wantedSlots) {
    havok::RebuildTable(self, allocator, wantedSlots, [=](havok::ObjectHandle key, havok::ObjectHandle value) { hkMapBase_hkDataObject_Handle_hkDataObject_Handle_insert_67350(self, allocator, &key, &value); });
}
