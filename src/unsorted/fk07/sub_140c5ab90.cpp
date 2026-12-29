// name: hkDataObject::Value::operator=(const hkDataObjectImpl*)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x17 of hkDataObjectImpl, assign, with the member name)
// sub_140c5ab90: forwards (a1[0], a1[1], a2) to vfunc +0xB8 on a1[0]
#include <stdint.h>
#include "types/hkDataObject__Value.h"


extern "C" uint64_t sub_140c5ab90(hkDataObject__Value* wrapper /* src: GUESS (medium) */, uint64_t keyValue /* src: GUESS (medium) */) {
    void* obj = wrapper->impl;
    return (*(uint64_t (**)(void*, void*, uint64_t))(*(char**)obj + 0xb8))(obj, wrapper->name, keyValue);
}
