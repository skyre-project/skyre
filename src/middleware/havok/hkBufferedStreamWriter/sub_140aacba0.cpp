// name: hkBufferedStreamWriter::seek  // src: HAVOK_SDK (vtable slot 0x7 of hkBufferedStreamWriter, declared by hkStreamWriter: std::int32_t seek(std::int32_t offset, std::int32_t whence))
// sub_140aacba0: forward to child at +0x10 if set, else compute/clamp index at +0x20 against limit +0x24
#include "types/hkBufferedStreamWriter.h"

extern "C" __int64 sub_140aacba0(hkBufferedStreamWriter* a1, unsigned int a2, unsigned int a3) {
    hkBufferedStreamWriter* self = a1;
    __int64 result;
    int v7;
    if (self->stream) {
        a1->sub_140aaccf0();
        hkStreamWriter* o = self->stream;
        return ((__int64 (*)(void*, unsigned int, unsigned int))(*(hkStreamWriter_vtbl**)o)->seek)(o, a2, a3);
    }
    v7 = -1;
    if (a3) {
        if (a3 == 1) {
            v7 = (int)a2 + self->bufSize;
        } else if (a3 == 2) {
            v7 = self->bufSize - (int)a2;
        }
    } else {
        v7 = a2;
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
