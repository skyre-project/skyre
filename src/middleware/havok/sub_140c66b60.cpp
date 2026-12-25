// name: hkMapBase<hkDataObject::Handle, hkDataObject::Handle>::insert  // src: HAVOK_SDK (hkMap.h; hkDataWorldCloner's instance)
// Enters an object and what it became, unless it is there already. Returns the slot.
#include "havok_handle_find.h"
#include "havok_map_rebuild.h"

using Map = havok::HandleMap<havok::HandleToHandle>;
extern "C" void hkMapBase_hkDataObject_Handle_hkDataObject_Handle_resizeTable(Map* self, void* allocator, int slots);  // 140c67de0: resizeTable

extern "C" long long sub_140c66b60(Map* self, void* allocator, const havok::ObjectHandle* key, const havok::ObjectHandle* value) {
    return havok::InsertHandle(self, *key, *value, [=](int slots) { hkMapBase_hkDataObject_Handle_hkDataObject_Handle_resizeTable(self, allocator, slots); });
}
