// name: Havok_WriteTwoUInt32Fields  // src: GUESS (confidence: low) (writes two 4-byte fields at obj+0x20/+0x24 to a stream from ctx+0x2a0, accumulating counts)
// sub_1410d05d0: calls sub_1411040e0(a2,a1), then two vtable writes (+0x20, +0x24) of 4 bytes accumulating into stream+8; returns second result
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"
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
extern "C" void bhkLimitedForceConstraintMotor_SaveBinary(HavokSerializeContext*, void*);  // 1411040e0

extern "C" int sub_1410d05d0(Struct_1410d05d0_obj* obj /* src: GUESS (medium) */, HavokSerializeContext* ctx /* src: GUESS (medium) */) {
    bhkLimitedForceConstraintMotor_SaveBinary(ctx, obj);
    Struct_1410cfe30* stream = ctx->stream;  // src: GUESS (medium) stream pointer loaded from ctx+0x2a0
    int size;  // src: GUESS (medium) byte count passed by pointer to the stream call
    size = 4;
    int written = (((int (*)(void*, char*, int, int*, int))stream->transferFunction))(stream, (char*)&obj->unk20, 4, &size, 1);  // src: GUESS (medium) bytes written by the first stream call
    size = 4;
    stream->processedSize += written;  // accumulate written count into stream+8
    Struct_1410cfe30* stream2 = ctx->stream;  // src: GUESS (medium) stream reloaded for second write
    int result = (((int (*)(void*, char*, int, int*, int))stream2->transferFunction))(stream2, (char*)&obj->unk24, 4, &size, 1);  // src: GUESS (medium) bytes written by the second stream call
    stream2->processedSize += result;  // accumulate second count into stream+8
    return result;
}
