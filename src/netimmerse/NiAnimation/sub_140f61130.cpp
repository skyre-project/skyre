// name: ReadUInt32FromStream  // src: GUESS (confidence: low) (reads 4 bytes via vtable slot 0x18 on an embedded stream, accumulates bytes-read counter at obj+8)
#include <windows.h>

// Opaque_140f61130_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f61130_buffer;

namespace {
// Struct_140f61130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f61130_self {
    unsigned char _pad_0[0x2A0];
    void* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f61130_self) == 0x2A8, "Struct_140f61130_self layout");
}

namespace {
// Struct_140f61130_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f61130_obj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f61130_obj) == 0x20, "Struct_140f61130_obj layout");
}

extern "C" int sub_140f61130(Struct_140f61130_self* self /* src: GUESS (medium) */, Opaque_140f61130_buffer* buffer /* src: GUESS (low) */) {
    Struct_140f61130_obj* obj = (Struct_140f61130_obj*)self->outputStream;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    int bytesRead = (((int (*)(void*, void*, int, int*, int))obj->writeFn))(obj, buffer, 4, &size, 1);  // src: GUESS (medium)
    // running total of bytes read is kept at stream offset +8
    obj->position += bytesRead;
    return bytesRead;  // src: GUESS (low)
}
