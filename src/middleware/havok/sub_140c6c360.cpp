// name: hkMapBase<hkDataObject_Handle,int>::resizeTable  // src: GUESS (confidence: high) (the partner of its insert, sub_140c6c060)
// Gives the map from object handles to numbers a table with more slots.
#include "havok_map_rebuild.h"

extern "C" void hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(havok::HandleMap<havok::HandleToInt>* self, hkMemoryAllocator* allocator, const havok::ObjectHandle* key, int value);  // 140c6c060: insert

extern "C" void sub_140c6c360(havok::HandleMap<havok::HandleToInt>* self, hkMemoryAllocator* allocator, int capacity) {
    havok::RebuildTable(self, allocator, capacity, [=](havok::ObjectHandle key, int value) { hkMapBase_hkDataObject_Handle_int_Writer_HandleOps_insert(self, allocator, &key, value); });
}
