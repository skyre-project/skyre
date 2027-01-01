// name: bhkVelocityConstraintMotor::LoadBinary  // src: GUESS (confidence: medium) (the limited force motor's part, then three fields)
// sub_1410d0170: calls sub_141104050(a2,a1), then writes three fields of a1 (+0x20,+0x24,+0x28) through the stream vfunc at a2->+0x298 and accumulates each result into that stream's +8 counter.
#include "ni_stream_binary.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410d0170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d0170_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d0170_self) == 0x30, "Struct_1410d0170_self layout");
}
extern "C" void bhkLimitedForceConstraintMotor_LoadBinary(void* a, void* b);  // 141104050

extern "C" void sub_1410d0170(void* motor /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */) {
    Struct_1410d0170_self* self = (Struct_1410d0170_self*)motor;
    NiStream* ctx = stream;
    bhkLimitedForceConstraintMotor_LoadBinary(stream, motor);
    NiStreamLoadBinary(*ctx, self->unk20);
    NiStreamLoadBinary(*ctx, self->unk24);
    NiStreamLoadBinary(*ctx, (unsigned char*)(&self->unk28), 1);
}
