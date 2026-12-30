// bhkCompressedMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCompressedMeshShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCompressedMeshShape.cpp.
#include "types/bhkCompressedMeshShape.h"

namespace {
// Struct_1410aae70_io_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410aae70_io_2 {
    unsigned char _pad_0[0x18];
    unsigned char writeCallback[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410aae70_io_2) == 0x20, "Struct_1410aae70_io_2 layout");
}

namespace {
// Struct_1410aae70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410aae70_this {
    unsigned char _pad_0[0x2A0];
    char* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410aae70_this) == 0x2A8, "Struct_1410aae70_this layout");
}

namespace {
// Struct_1410aae70_io: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410aae70_io {
    unsigned char _pad_0[0x8];
    int byteCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410aae70_io) == 0xC, "Struct_1410aae70_io layout");
}

// Opaque_1410aae70_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410aae70_payload;
struct Buf {
    void* data;
    int count;
};

// sub_1410aae70  name: bhkCompressedMeshShape::WriteCountedArray  // src: GUESS (confidence: medium) (writes an element count, then 4*count payload bytes via a stream vtable at self+0x2A0; returns total)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1410aae70: vtable-driven count/payload write on self->+0x2a0; returns 4*count+4
int bhkCompressedMeshShape::WriteCountedArray(void* buf__p) {
    SKD_FN(1410aae70);
    Buf* buf /* src: GUESS (medium) */ = (Buf*)buf__p;
    // +0x2A0 lies past the modelled part of the object, so it is read as a raw pointer
    Struct_1410aae70_io* io = (Struct_1410aae70_io*)((Struct_1410aae70_this*)this)->stream;  // src: GUESS (low) stream/writer object
    int count = buf->count;  // src: GUESS (medium) element count to write
    int itemSize = 4;  // src: GUESS (low) in/out size passed by pointer
    io->byteCount += (*(int (**)(void*, int*, int, int*, int))((Struct_1410aae70_io_2*)io)->writeCallback)(io, &count, 4, &itemSize, 1);
    if (count > 0) {
        Struct_1410aae70_io* payloadStream = (Struct_1410aae70_io*)((Struct_1410aae70_this*)this)->stream;  // src: GUESS (low) stream/writer object
        Opaque_1410aae70_payload* payload = (Opaque_1410aae70_payload*)buf->data;  // src: GUESS (medium) payload to write
        itemSize = 4;
        payloadStream->byteCount += (*(int (**)(void*, void*, int, int*, int))((Struct_1410aae70_io_2*)payloadStream)->writeCallback)(payloadStream, payload, 4 * count, &itemSize, 1);
    }
    return 4 * count + 4;
}
