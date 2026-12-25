// name: hkBufferedStreamWriter::seekTellSupported  // src: HAVOK_SDK (vtable slot 0x6 of hkBufferedStreamWriter, declared by hkStreamWriter)
// sub_140aacb50: if this->+0x10 is set, call its vtable slot 6 for a byte pointer and copy the byte to *out; else *out = 1. Returns out.
#include "types/hkBufferedStreamWriter.h"
extern "C" unsigned char* sub_140aacb50(hkBufferedStreamWriter* self, unsigned char* out) {
    hkStreamWriter* p = self->stream;
    if (p) {
        unsigned char v;
        unsigned char* r = ((unsigned char* (*)(void*, unsigned char*))(*(hkStreamWriter_vtbl**)p)->seekTellSupported)(p, &v);
        *out = *r;
        return out;
    } else {
        unsigned char v = 1;
        *out = v;
        return out;
    }
}
