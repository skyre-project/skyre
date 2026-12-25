// name: hkMapBase<hkDataObject::Handle, hkDataObject::Handle>::findKey  // src: HAVOK_SDK (hkMap.h; hkDataWorldCloner's instance)
// The slot with an object's handle, or one past the table.
#include "havok_handle_find.h"
#include "havok_map_rebuild.h"

extern "C" long long sub_140c66a30(const havok::HandleMap<havok::HandleToHandle>* self, const havok::ObjectHandle* key) { return havok::FindHandle(self, *key); }
