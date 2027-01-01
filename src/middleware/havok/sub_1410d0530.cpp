// name: bhkSpringDamperConstraintMotor::LoadBinary  // src: GUESS (confidence: medium) (the limited force motor's part, then two numbers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d0530: forwards to sub_141104050, then two indirect 4-byte transfers via obj+0x298, accumulating counts into obj+8.
#include "ni_stream_binary.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410d0530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d0530_a1 {
    unsigned char _pad_0[0x20];
    unsigned char tau[0x4];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char damping[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410d0530_a1) == 0x28, "Struct_1410d0530_a1 layout");
}
extern "C" void bhkLimitedForceConstraintMotor_LoadBinary(NiStream* a, void* b);  // 141104050

extern "C" void sub_1410d0530(Struct_1410d0530_a1* self /* src: GUESS (medium) */, NiStream* stream) {
    bhkLimitedForceConstraintMotor_LoadBinary(stream, self);
    NiStreamLoadBinary(*stream, self->tau);
    NiStreamLoadBinary(*stream, self->damping);
}
