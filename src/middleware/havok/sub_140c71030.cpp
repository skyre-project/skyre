// name: hkMapBase<hkDataObject::Handle, int>::get  // src: GUESS (confidence: medium) (the value of a key; 0 if it is there)
// Looks up a number. 0 (success) if the key is there.
#include "havok_handle_map.h"

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_70ec0(const havok::HandleMap<havok::HandleToInt>* self, const havok::ObjectHandle* key);  // 140c70ec0: findKey: past the end if there is none

extern "C" int sub_140c71030(const havok::HandleMap<havok::HandleToInt>* self, const havok::ObjectHandle* key, int* value) {
    const havok::ObjectHandle copy = *key;
    const int slot = hkMapBase_hkDataObject_Handle_int_findKey_70ec0(self, &copy);
    if (slot > self->hashMod) return 1;
    *value = self->entries[slot].value;
    return 0;
}
