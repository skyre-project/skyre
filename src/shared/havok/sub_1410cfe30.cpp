// name: Havok_ReadBaseAndFourFields  // src: GUESS (confidence: low) (calls base read on archive, then reads four 4-byte values into self+0x20..0x2c via stream vtable)
// sub_1410cfe30: deserializes base data and four 32-bit fields from stream
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"
#include <stdint.h>
#include "ni_stream_binary.h"
struct HavokSerializeContext;

namespace {
// Struct_1410cfe30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cfe30_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410cfe30_self) == 0x30, "Struct_1410cfe30_self layout");
}

extern "C" void bhkLimitedForceConstraintMotor_SaveBinary(NiStream* stream, void* source /* src: GUESS (medium) */);  // 1411040e0

// body: MUDCRAB (unmapped/support/Record10d0240.cpp)
extern "C" void sub_1410cfe30(Struct_1410cfe30_self* self /* src: GUESS (medium) */, NiStream* stream) {
    bhkLimitedForceConstraintMotor_SaveBinary(stream, self);
    NiStreamSaveBinary(*stream, *(float*)self->unk20);
    NiStreamSaveBinary(*stream, *(float*)self->unk24);
    NiStreamSaveBinary(*stream, *(float*)self->unk28);
    NiStreamSaveBinary(*stream, *(float*)self->unk2C);
}
