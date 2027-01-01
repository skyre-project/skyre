// name: Havok_ReadBaseAndFourFields  // src: GUESS (confidence: low) (calls base read on archive, then reads four 4-byte values into self+0x20..0x2c via stream vtable)
// sub_1410cfe30: deserializes base data and four 32-bit fields from stream
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"
#include <stdint.h>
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

extern "C" void bhkLimitedForceConstraintMotor_SaveBinary(HavokSerializeContext* target /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */);  // 1411040e0

namespace {
// reads one 4-byte value through the stream's read slot and adds the byte count to the stream counter
inline int ReadValue_1410cfe30(Struct_1410cfe30* stream, void* value) {
    int readSize = 4;
    int read = ((int (*)(char*, char*, uint32_t, int*, int))stream->transferFunction)((char*)stream, (char*)value, 4, &readSize, 1);
    stream->processedSize += read;
    return read;
}
}

// body: MUDCRAB (unmapped/support/Record10d0240.cpp)
extern "C" int sub_1410cfe30(Struct_1410cfe30_self* self /* src: GUESS (medium) */, HavokSerializeContext* archive /* src: GUESS (medium) */) {
    bhkLimitedForceConstraintMotor_SaveBinary(archive, self);
    ReadValue_1410cfe30(archive->stream, &self->unk20);
    ReadValue_1410cfe30(archive->stream, &self->unk24);
    ReadValue_1410cfe30(archive->stream, &self->unk28);
    return ReadValue_1410cfe30(archive->stream, &self->unk2C);
}
