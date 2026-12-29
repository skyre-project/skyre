// name: hkDataObject::Value::operator=  // src: GUESS (confidence: high) (calls the object's string assign slot with the member name; used for string members)
// sub_140c5ab30: forwards a virtual call (+0xA8) on the object at a1[0] with args (a1[0], a1[1], a2).
#include "types/hkDataObjectImpl.h"
#include <stdint.h>

namespace {
// Struct_140c5ab30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5ab30_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140c5ab30_a1) == 0x10, "Struct_140c5ab30_a1 layout");
}

extern "C" uint64_t sub_140c5ab30(Struct_140c5ab30_a1* handle /* src: GUESS (medium) */, uint64_t value /* src: GUESS (low) */) {
    void* obj = handle->unk00;
    return ((unsigned long long (*)(void*, void*, unsigned long long))(*(const hkDataObjectImpl_vtbl**)obj)->assign_15)(obj, handle->unk08, value);
}
