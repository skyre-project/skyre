// name: hkDataObject::Value::operator=(const hkDataObject&)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x17 of hkDataObjectImpl, assign, with the member name)
// sub_140c5ab70: forwards virtual call +0xB8 on a1[0] with args (a1[0], a1[1], *a2)
#include "types/hkDataObjectImpl.h"
#include <stdint.h>

namespace {
// Struct_140c5ab70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5ab70_a2 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140c5ab70_a2) == 0x8, "Struct_140c5ab70_a2 layout");
}

namespace {
// Struct_140c5ab70_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkDataObject::Value at the same offsets
struct Struct_140c5ab70_a1 {
    void* impl;                        // 00
    void* name;                        // 08
};
static_assert(sizeof(Struct_140c5ab70_a1) == 0x10, "Struct_140c5ab70_a1 layout");
}

extern "C" int64_t sub_140c5ab70(Struct_140c5ab70_a1* wrapper /* src: GUESS (medium) */, Struct_140c5ab70_a2* argPair /* src: GUESS (medium) */) {
    void* obj = wrapper->impl;
    return ((long long (*)(void*, void*, void*))(*(const hkDataObjectImpl_vtbl**)obj)->assign_17)(obj, wrapper->name, argPair->unk00);
}
