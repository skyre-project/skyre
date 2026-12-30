// name: BSLODTriShape::ReadBlock  // src: GUESS (confidence: low) (virtual call at +0x298 with 4*count byte size)
#include "types/BSLODTriShape.h"

namespace {
// Struct_140f1b840_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1b840_self {
    unsigned char _pad_0[0x298];
    char* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f1b840_self) == 0x2A0, "Struct_140f1b840_self layout");
}

// Opaque_140f1b840_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1b840_dst;

namespace {
// Struct_140f1b840_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1b840_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f1b840_stream) == 0x18, "Struct_140f1b840_stream layout");
}

extern "C" int sub_140f1b840(BSLODTriShape* self /* src: GUESS (medium) */, Opaque_140f1b840_dst* dst /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140f1b840_stream* stream = (Struct_140f1b840_stream*)((Struct_140f1b840_self*)self)->stream;  // sub-object with vtable; slot 2 does the transfer  // src: GUESS (low)
    int elementSize = 4;  // src: GUESS (medium)
    int result = (((int (*)(void*, void*, int, int*, int))stream->readFunc))(stream, dst, 4 * count, &elementSize, 1);  // src: GUESS (medium)
    stream->position += result;  // running total kept on the sub-object
    return result;
}
