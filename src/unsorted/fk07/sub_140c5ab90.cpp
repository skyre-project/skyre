// name: hkDataObject::Value::operator=(const hkDataObjectImpl*)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x17 of hkDataObjectImpl, assign, with the member name)
// sub_140c5ab90: forwards (a1[0], a1[1], a2) to vfunc +0xB8 on a1[0]
#include <stdint.h>

namespace {
// Struct_140c5ab90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkDataObject::Value at the same offsets
struct Struct_140c5ab90_a1 {
    void* impl;                        // 00
    void* name;                        // 08
};
static_assert(sizeof(Struct_140c5ab90_a1) == 0x10, "Struct_140c5ab90_a1 layout");
}

extern "C" uint64_t sub_140c5ab90(Struct_140c5ab90_a1* wrapper /* src: GUESS (medium) */, uint64_t keyValue /* src: GUESS (medium) */) {
    void* obj = wrapper->impl;
    return (*(uint64_t (**)(void*, void*, uint64_t))(*(char**)obj + 0xb8))(obj, wrapper->name, keyValue);
}
