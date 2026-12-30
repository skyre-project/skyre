// name: GDoubleFormatter::GetResult  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared GStringDataPtr GDoubleFormatter::GetResult(void)const)
// sub_140d728d0: calls vfunc+0x28 on self, copies self->[0x28] into out[0] and the call result into out[1], returns out.
#include "types/GDoubleFormatter.h"
// Opaque_140d728d0_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d728d0_v5;
// Opaque_140d728d0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d728d0_v4;

namespace {
// Struct_140d728d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d728d0_a2 {
    void* valueStr;                        // 00  src: GUESS (low)
    void* sizeOut;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d728d0_a2) == 0x10, "Struct_140d728d0_a2 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140d728d0(GDoubleFormatter* self, Struct_140d728d0_a2* out /* src: GUESS (medium) */) {
    Opaque_140d728d0_v4* sizeOut = (Opaque_140d728d0_v4*)(((void* (*)(void*))self->vtbl->GetSize)(self));
    Opaque_140d728d0_v5* valueStr = (Opaque_140d728d0_v5*)(self->ValueStr);
    out->sizeOut = sizeOut;
    out->valueStr = valueStr;
    return (void**)out;
}
