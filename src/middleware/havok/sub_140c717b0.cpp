// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::resizeTable  // src: FO4_PDB (order: between 140c71320 and 140c718b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 283, here 244)
// Gives the map from object handles to numbers a table with more slots.
#include "havok_map_rebuild.h"

extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_insert(havok::HandleMap<havok::HandleToInt>* self, hkMemoryAllocator* allocator, const havok::ObjectHandle* key, int value);  // 140c71320: insert

extern "C" void sub_140c717b0(havok::HandleMap<havok::HandleToInt>* self, hkMemoryAllocator* allocator, int capacity) {
    havok::RebuildTable(self, allocator, capacity, [=](havok::ObjectHandle key, int value) { hkMapBase_hkDataObject_Handle_int_HandleOps_insert(self, allocator, &key, value); });
}
