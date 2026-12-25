// name: hkMapBase<hkDataObject::Handle, int>::insert_140cbf0f0  // src: HAVOK_SDK (hkMap.h; one more instance)
// Enters an object with a number, unless it is there already. Returns the slot.
#include "havok_handle_find.h"

using Map = havok::HandleMap<havok::HandleToInt>;
extern "C" void hkMapBase_hkDataObject_Handle_int_resizeTable_67ce0(Map* self, void* allocator, int slots);  // 140c67ce0: resizeTable

extern "C" long long sub_140cbf0f0(Map* self, void* allocator, const havok::ObjectHandle* key, int value) {
    return havok::InsertHandle(self, *key, value, [=](int slots) { hkMapBase_hkDataObject_Handle_int_resizeTable_67ce0(self, allocator, slots); });
}
