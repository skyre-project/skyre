// name: hkMapBase<hkDataObject_Handle,int>::resizeTable  // src: GUESS (confidence: high) (the partner of its insert, sub_140c67280)
// Gives the map from object handles to numbers a table with more slots.
#include "havok_map_rebuild.h"

extern "C" void hkMapBase_hkDataObject_Handle_int_insert_67280(havok::HandleMap<havok::HandleToInt>* self, hkMemoryAllocator* allocator, const havok::ObjectHandle* key, int value);  // 140c67280: insert

extern "C" void sub_140c67ce0(havok::HandleMap<havok::HandleToInt>* self, hkMemoryAllocator* allocator, int capacity) {
    havok::RebuildTable(self, allocator, capacity, [=](havok::ObjectHandle key, int value) { hkMapBase_hkDataObject_Handle_int_insert_67280(self, allocator, &key, value); });
}
