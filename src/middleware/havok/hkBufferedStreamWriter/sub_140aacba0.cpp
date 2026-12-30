// name: hkBufferedStreamWriter::seek  // src: HAVOK_SDK (vtable slot 0x7 of hkBufferedStreamWriter, declared by hkStreamWriter: std::int32_t seek(std::int32_t offset, std::int32_t whence))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140aacba0: forward to child at +0x10 if set, else compute/clamp index at +0x20 against limit +0x24
#include "types/hkBufferedStreamWriter.h"

extern "C" __int64 sub_140aacba0(hkBufferedStreamWriter* writer /* src: GUESS (low) */, unsigned int offset /* src: GUESS (low) */, unsigned int whence /* src: GUESS (low) */) {
    hkBufferedStreamWriter* self = writer;
    __int64 result;
    int position;
    if (self->stream) {
        writer->flushBuffer();
        hkStreamWriter* o = self->stream;
        return ((__int64 (*)(void*, unsigned int, unsigned int))(*(hkStreamWriter_vtbl**)o)->seek)(o, offset, whence);
    }
    position = -1;
    if (whence) {
        if (whence == 1) {
            position = (int)offset + self->bufSize;
        } else if (whence == 2) {
            position = self->bufSize - (int)offset;
        }
    } else {
        position = offset;
    }
    result = 0;
    if (position < 0) {
        position = 0;
        result = 1;
    } else if (position > self->bufCapacity) {
        position = self->bufCapacity;
        result = 1;
    }
    self->bufSize = position;
    return result;
}
