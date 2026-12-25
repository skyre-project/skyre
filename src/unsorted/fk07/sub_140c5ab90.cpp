// name: hkDataObject::Value::operator=(const hkDataObjectImpl*)  // src: HAVOK_SDK (declared in hkDataObject.h; slot 0x17 of hkDataObjectImpl, assign, with the member name)
// sub_140c5ab90: forwards (a1[0], a1[1], a2) to vfunc +0xB8 on a1[0]
#include <stdint.h>

namespace {
// Struct_140c5ab90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5ab90_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140c5ab90_a1) == 0x10, "Struct_140c5ab90_a1 layout");
}

extern "C" uint64_t sub_140c5ab90(Struct_140c5ab90_a1* a1, uint64_t a2) {
    void* obj = a1->unk00;
    return (*(uint64_t (**)(void*, void*, uint64_t))(*(char**)obj + 0xb8))(obj, a1->unk08, a2);
}
