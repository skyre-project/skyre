// name: hkDataObjectNative::getMemberValue  // src: HAVOK_SDK (vtable slot 0x9 of hkDataObjectNative, declared by hkDataObjectImpl)
#include "types/hkDataObjectNative.h"

namespace {
// Struct_140c656a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c656a0_a2 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140c656a0_a2) == 0x10, "Struct_140c656a0_a2 layout");
}
extern "C" void** sub_140c656a0(hkDataObjectNative* self, Struct_140c656a0_a2* out /* src: GUESS (medium) */, unsigned int memberIndex /* src: GUESS (medium) */) {
    out->unk08 = (void*)self->getMemberName(memberIndex);
    out->unk00 = self;
    return (void**)out;
}
