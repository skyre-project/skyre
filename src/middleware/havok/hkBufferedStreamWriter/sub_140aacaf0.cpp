// name: hkBufferedStreamWriter::isOk  // src: HAVOK_SDK (vtable slot 0x3 of hkBufferedStreamWriter, declared by hkStreamWriter)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140aacaf0: if this->+0x10 is set, call its vfunc[3] into a temp and copy the byte to *out; else *out = (+0x20 != +0x24). Returns out.
#include "types/hkBufferedStreamWriter.h"
extern "C" bool* sub_140aacaf0(hkBufferedStreamWriter* self /* src: GUESS (high) */, bool* okFlag /* src: GUESS (high) */) {
    hkStreamWriter* child = self->stream;
    if (child) {
        bool tmp;
        bool* p = &tmp;
        char* r = ((char* (*)(void*, bool*))(*(hkStreamWriter_vtbl**)child)->isOk)(child, p);
        *okFlag = *r;
        return okFlag;
    } else {
        bool tmp;
        bool* p = &tmp;
        *p = self->bufSize != self->bufCapacity;
        *okFlag = *p;
        return okFlag;
    }
}
