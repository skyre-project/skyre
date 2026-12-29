// name: hkDataObject::Value::operator=  // src: GUESS (confidence: high) (calls the object's string assign slot with the member name; used for string members)
// sub_140c5ab30: forwards a virtual call (+0xA8) on the object at a1[0] with args (a1[0], a1[1], a2).
#include "types/hkDataObjectImpl.h"
#include "types/hkDataObject__Value.h"
#include <stdint.h>


extern "C" uint64_t sub_140c5ab30(hkDataObject__Value* handle /* src: GUESS (medium) */, uint64_t value /* src: GUESS (low) */) {
    void* obj = handle->impl;
    return ((unsigned long long (*)(void*, void*, unsigned long long))(*(const hkDataObjectImpl_vtbl**)obj)->assign_15)(obj, handle->name, value);
}
