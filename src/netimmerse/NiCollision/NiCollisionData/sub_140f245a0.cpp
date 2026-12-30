// name: NiCollisionData::ReadUInt32  // src: GUESS (confidence: medium) (reads 4 bytes via stream vtable at self+0x298, accumulates byte count, returns the uint)
// sub_140f245a0: call obj->fn(obj,&v6,4,&v5,1), accumulate result into obj->+8, store v6 to *a2.
#include <windows.h>

namespace {
// Struct_140f245a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f245a0_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f245a0_self) == 0x2A0, "Struct_140f245a0_self layout");
}

namespace {
// Struct_140f245a0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f245a0_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f245a0_stream) == 0x18, "Struct_140f245a0_stream layout");
}

extern "C" unsigned int sub_140f245a0(Struct_140f245a0_self* self /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    typedef int (*Fn)(void*, unsigned int*, int, int*, int);
    Struct_140f245a0_stream* stream = (Struct_140f245a0_stream*)self->stream;  // src: GUESS (medium) (stream object owned by self, offset 0x298 not in NiCollisionData header)
    int count = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    stream->position += ((Fn)stream->readFn)(stream, &value, 4, &count, 1);
    unsigned int result = value;  // src: GUESS (medium)
    *outValue = result;
    return result;
}
