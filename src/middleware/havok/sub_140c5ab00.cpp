// name: hkDataObject::Value::operator=(hkHalf)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x13 of hkDataObjectImpl, assign, with the member name)
// sub_140c5ab00: forwards (*a1, a1[1], a2) to vtable slot 0x98 of *a1 and returns its result.
#include "types/hkDataObjectImpl.h"
#include "types/hkDataObject__Value.h"

extern "C" long long sub_140c5ab00(hkDataObject__Value* self /* src: GUESS (medium) */, unsigned short half /* src: GUESS (medium) */) {
    hkDataObjectImpl* obj = (hkDataObjectImpl*)self->impl;
    return ((long long (*)(hkDataObjectImpl*, void*, unsigned short))(*(const hkDataObjectImpl_vtbl**)obj)->assign_13)(obj, (void*)self->name, half);
}
