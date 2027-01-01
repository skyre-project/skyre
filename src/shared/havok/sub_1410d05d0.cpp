// name: Havok_WriteTwoUInt32Fields  // src: GUESS (confidence: low) (writes two 4-byte fields at obj+0x20/+0x24 to a stream from ctx+0x2a0, accumulating counts)
// sub_1410d05d0: calls sub_1411040e0(a2,a1), then two vtable writes (+0x20, +0x24) of 4 bytes accumulating into stream+8; returns second result
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"
#include "ni_stream_binary.h"
struct HavokSerializeContext;

namespace {
// Struct_1410d05d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d05d0_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d05d0_obj) == 0x28, "Struct_1410d05d0_obj layout");
}
extern "C" void bhkLimitedForceConstraintMotor_SaveBinary(NiStream* stream, void* source /* src: GUESS (medium) */);  // 1411040e0

extern "C" void sub_1410d05d0(Struct_1410d05d0_obj* obj /* src: GUESS (medium) */, NiStream* stream) {
    bhkLimitedForceConstraintMotor_SaveBinary(stream, obj);
    NiStreamSaveBinary(*stream, *(float*)&obj->unk20);
    NiStreamSaveBinary(*stream, *(float*)&obj->unk24);
}
