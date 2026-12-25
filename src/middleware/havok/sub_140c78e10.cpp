// name: hkMapBase<unsigned __int64,int>::resizeTable  // src: GUESS (confidence: high) (the partner of its insert, sub_140c78610)
// Gives the map from pointers to numbers a table with more slots.
#include "havok_map_rebuild.h"

extern "C" void hkMapBase_insert_78610(havok::HandleMap<havok::PointerToInt>* self, hkMemoryAllocator* allocator, unsigned long long key, int value);  // 140c78610: insert

extern "C" void sub_140c78e10(havok::HandleMap<havok::PointerToInt>* self, hkMemoryAllocator* allocator, int capacity) {
    havok::RebuildTable(self, allocator, capacity, [=](unsigned long long key, int value) { hkMapBase_insert_78610(self, allocator, key, value); });
}
