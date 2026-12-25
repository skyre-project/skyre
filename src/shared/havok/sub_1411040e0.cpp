// name: ReadTwoInt32Fields  // src: GUESS (confidence: low) (reads two 4-byte values via the stream vtable at +0x18 into src+0x18 and src+0x1c, advancing the str)
#include "types/Struct_1410cfe30.h"
#include "types/HavokSerializeContext.h"

namespace {
// Struct_1411040e0_dest: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411040e0_dest {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411040e0_dest) == 0x20, "Struct_1411040e0_dest layout");
}
extern "C" int sub_1411040e0(HavokSerializeContext* self /* src: GUESS (medium) */, Struct_1411040e0_dest* dest /* src: GUESS (medium) */) {
    Struct_1410cfe30* reader = self->stream;  // src: GUESS (medium) sub-object at +0x2a0
    int size = 4;  // src: GUESS (medium) element size passed by pointer
    int bytesRead = (((int (*)(void*, void*, int, int*, int))reader->unk18))(reader, &dest->unk18, 4, &size, 1);  // src: GUESS (low)
    size = 4;
    reader->unk08 += bytesRead;
    reader = self->stream;
    bytesRead = (((int (*)(void*, void*, int, int*, int))reader->unk18))(reader, &dest->unk1C, 4, &size, 1);
    reader->unk08 += bytesRead;
    return bytesRead;  // src: GUESS (low)
}
