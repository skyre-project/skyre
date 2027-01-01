// bhkCompressedMeshShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCompressedMeshShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCompressedMeshShape.cpp.
#include "types/bhkCompressedMeshShape.h"
#include "ni_stream_binary.h"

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
    // the object passed as this is the stream being written
    NiStream& stream = *(NiStream*)this;  // src: GUESS (medium)
    int count = buf->count;  // src: GUESS (medium) element count to write
    NiStreamSaveBinary(stream, count);
    if (count > 0) {
        NiStreamSaveBinary(stream, (const float*)buf->data, count);
    }
    return 4 * count + 4;
}
