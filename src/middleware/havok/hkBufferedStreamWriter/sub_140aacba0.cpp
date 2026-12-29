// name: hkBufferedStreamWriter::seek  // src: HAVOK_SDK (vtable slot 0x7 of hkBufferedStreamWriter, declared by hkStreamWriter: std::int32_t seek(std::int32_t offset, std::int32_t whence))
// sub_140aacba0: forward to child at +0x10 if set, else compute/clamp index at +0x20 against limit +0x24
#include "types/hkBufferedStreamWriter.h"

extern "C" __int64 sub_140aacba0(hkBufferedStreamWriter* writer /* src: GUESS (low) */, unsigned int offset /* src: GUESS (low) */, unsigned int whence /* src: GUESS (low) */) {
    hkBufferedStreamWriter* self = writer;
    __int64 result;
    int v7;
    if (self->stream) {
        writer->flushBuffer();
        hkStreamWriter* o = self->stream;
        return ((__int64 (*)(void*, unsigned int, unsigned int))(*(hkStreamWriter_vtbl**)o)->seek)(o, offset, whence);
    }
    v7 = -1;
    if (whence) {
        if (whence == 1) {
            v7 = (int)offset + self->bufSize;
        } else if (whence == 2) {
            v7 = self->bufSize - (int)offset;
        }
    } else {
        v7 = offset;
    }
    result = 0;
    if (v7 < 0) {
        v7 = 0;
        result = 1;
    } else if (v7 > self->bufCapacity) {
        v7 = self->bufCapacity;
        result = 1;
    }
    self->bufSize = v7;
    return result;
}
