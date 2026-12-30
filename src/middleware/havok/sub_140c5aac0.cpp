// name: hkDataObject::Value::operator=(hkReal)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x14 of hkDataObjectImpl, assign, with the member name)
// sub_140c5aac0: forward to vfunc +0xa0 of *valueRef with (obj, valueRef[1], f) -- f is passed in xmm2 (3rd slot).
#include "types/hkDataObjectImpl.h"
#include "types/hkDataObject__Value.h"
extern "C" long long sub_140c5aac0(hkDataObject__Value* valueRef /* src: GUESS (medium) */, float f) {
    hkDataObjectImpl* obj = (hkDataObjectImpl*)valueRef->impl;
    return ((long long (*)(hkDataObjectImpl*, void*, float))(*(const hkDataObjectImpl_vtbl**)obj)->assign_14)(obj, (void*)valueRef->name, f);
}
