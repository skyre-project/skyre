// name: hkMapBase<hkDataObject::Handle, int>::insert_140c70f70  // src: HAVOK_SDK (hkMap.h; hkBinaryTagfileWriter's instance)
// Enters an object with a number, unless it is there already. Returns the slot.
#include "havok_handle_find.h"

using Map = havok::HandleMap<havok::HandleToInt>;
extern "C" void hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(Map* self, void* allocator, int slots);  // 140c717b0: resizeTable

extern "C" long long sub_140c70f70(Map* self, void* allocator, const havok::ObjectHandle* key, int value) {
    return havok::InsertHandle(self, *key, value, [=](int slots) { hkMapBase_hkDataObject_Handle_int_HandleOps_resizeTable(self, allocator, slots); });
}
