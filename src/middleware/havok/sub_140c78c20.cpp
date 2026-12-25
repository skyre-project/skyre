// name: hkMapBase<int,int>::resizeTable  // src: GUESS (confidence: high) (the partner of its insert, sub_140c784b0)
// Gives the map from numbers to numbers a table with more slots.
#include "havok_map_rebuild.h"

extern "C" void hkMapBase_int_int_insert_WithAllocator(havok::HandleMap<havok::IntToInt>* self, hkMemoryAllocator* allocator, int key, int value);  // 140c784b0: insert

extern "C" void sub_140c78c20(havok::HandleMap<havok::IntToInt>* self, hkMemoryAllocator* allocator, int capacity) {
    havok::RebuildTable(self, allocator, capacity, [=](int key, int value) { hkMapBase_int_int_insert_WithAllocator(self, allocator, key, value); });
}
