// name: hkDataObject::Value::operator=(hkInt64)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x10 of hkDataObjectImpl, assign, with the member name)
// sub_140c5aaa0: forward to vfunc +0x80 of *a1 with (obj, a1[1], a2).
#include "types/hkDataObjectImpl.h"
#include "types/hkDataObject__Value.h"
extern "C" long long sub_140c5aaa0(hkDataObject__Value* self /* src: GUESS (medium) */, long long number /* src: GUESS (medium) */) {
    hkDataObjectImpl* obj = (hkDataObjectImpl*)self->impl;
    return ((long long (*)(hkDataObjectImpl*, void*, long long))(*(const hkDataObjectImpl_vtbl**)obj)->assign)(obj, (void*)self->name, number);
}
