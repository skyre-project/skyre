// name: bhkPositionConstraintMotor::LoadBinary  // src: GUESS (confidence: medium) (the limited force motor's part, then four numbers)
// sub_1410cfd30: calls sub_141104050(a2,a1), then four stream-style calls on a2->+0x298 writing a1+0x20..0x2C, accumulating into obj+8.
#include "ni_stream_binary.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"

namespace {
// Struct_1410cfd30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cfd30_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410cfd30_p) == 0x30, "Struct_1410cfd30_p layout");
}
extern "C" void bhkLimitedForceConstraintMotor_LoadBinary(NiStream* a, void* b);  // 141104050

extern "C" void sub_1410cfd30(void* motor /* src: GUESS (medium) */, NiStream* stream /* src: GUESS (medium) */) {
    Struct_1410cfd30_p* p = (Struct_1410cfd30_p*)motor;
    bhkLimitedForceConstraintMotor_LoadBinary(stream, motor);
    NiStreamLoadBinary(*stream, p->unk20);
    NiStreamLoadBinary(*stream, p->unk24);
    NiStreamLoadBinary(*stream, p->unk28);
    NiStreamLoadBinary(*stream, p->unk2C);
}
