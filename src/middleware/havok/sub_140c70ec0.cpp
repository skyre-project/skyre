// name: hkMapBase<hkDataObject::Handle, int>::findKey_140c70ec0  // src: HAVOK_SDK (hkMap.h; hkBinaryTagfileWriter's instance)
// The slot with an object's handle, or one past the table.
#include "havok_handle_find.h"

extern "C" long long sub_140c70ec0(const havok::HandleMap<havok::HandleToInt>* self, const havok::ObjectHandle* key) { return havok::FindHandle(self, *key); }
