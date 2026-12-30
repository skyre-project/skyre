// name: hkDataObjectNative::getMemberValue  // src: HAVOK_SDK (vtable slot 0x9 of hkDataObjectNative, declared by hkDataObjectImpl)
#include "types/hkDataObjectNative.h"

namespace {
// Struct_140c656a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c656a0_a2 {
    void* owner;                        // 00  src: GUESS (medium)
    void* name;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c656a0_a2) == 0x10, "Struct_140c656a0_a2 layout");
}
extern "C" void** sub_140c656a0(hkDataObjectNative* self, Struct_140c656a0_a2* out /* src: GUESS (medium) */, unsigned int memberIndex /* src: GUESS (medium) */) {
    out->name = (void*)self->getMemberName(memberIndex);
    out->owner = self;
    return (void**)out;
}
