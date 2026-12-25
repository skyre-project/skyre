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

extern "C" int sub_1411040e0(HavokSerializeContext* target /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */);

extern "C" int sub_1410cfe30(Struct_1410cfe30_self* self /* src: GUESS (medium) */, HavokSerializeContext* archive /* src: GUESS (medium) */) {
    sub_1411040e0(archive, self);

    int readSize;  // src: GUESS (low)
    Struct_1410cfe30* stream = archive->stream;  // src: GUESS (medium) stream from archive+0x2a0
    // Each read goes through the stream's vtable slot 0x18, then bumps the stream counter at +8 by the result.
    readSize = 4;
    int r1 = (((int (*)(char*, char*, uint32_t, int*, int))stream->unk18))((char*)stream, (char*)&self->unk20, 4, &readSize, 1);  // src: GUESS (low)
    readSize = 4;
    stream->unk08 += r1;

    stream = archive->stream;
    int r2 = (((int (*)(char*, char*, uint32_t, int*, int))stream->unk18))((char*)stream, (char*)&self->unk24, 4, &readSize, 1);  // src: GUESS (low)
    readSize = 4;
    stream->unk08 += r2;

    stream = archive->stream;
    int r3 = (((int (*)(char*, char*, uint32_t, int*, int))stream->unk18))((char*)stream, (char*)&self->unk28, 4, &readSize, 1);  // src: GUESS (low)
    readSize = 4;
    stream->unk08 += r3;

    stream = archive->stream;
    int r4 = (((int (*)(char*, char*, uint32_t, int*, int))stream->unk18))((char*)stream, (char*)&self->unk2C, 4, &readSize, 1);  // src: GUESS (low)
    stream->unk08 += r4;

    return r4;
}
