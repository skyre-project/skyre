// name: SerializeFields  // src: GUESS (confidence: low) (writes three fields at +0x20/+0x24/+0x28 via stream vtable slot 0x18, accumulating byte counts at st)
// sub_1410d0240: calls sub_1411040e0, then three stream writes (fields +0x20/+0x24/+0x28) accumulating counts into obj+8
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"
#include "ni_stream_binary.h"
struct HavokSerializeContext;

namespace {
// Struct_1410d0240_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d0240_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d0240_self) == 0x30, "Struct_1410d0240_self layout");
}

// Opaque_1410cfe30_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410cfe30_self;
extern "C" void bhkLimitedForceConstraintMotor_SaveBinary(NiStream* stream, void* source /* src: GUESS (medium) */);  // 1411040e0

extern "C" void sub_1410d0240(Opaque_1410cfe30_self* self /* src: GUESS (medium) */, NiStream* stream) {
    bhkLimitedForceConstraintMotor_SaveBinary(stream, self);
    NiStreamSaveBinary(*stream, *(float*)((Struct_1410d0240_self*)self)->unk20);
    NiStreamSaveBinary(*stream, *(float*)((Struct_1410d0240_self*)self)->unk24);
    NiStreamSaveBinary(*stream, *(unsigned char*)((Struct_1410d0240_self*)self)->unk28);
}
