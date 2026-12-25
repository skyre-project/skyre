// name: hkBufferedStreamWriter::isOk  // src: HAVOK_SDK (vtable slot 0x3 of hkBufferedStreamWriter, declared by hkStreamWriter)
// sub_140aacaf0: if this->+0x10 is set, call its vfunc[3] into a temp and copy the byte to *out; else *out = (+0x20 != +0x24). Returns out.
#include "types/hkBufferedStreamWriter.h"
extern "C" bool* sub_140aacaf0(hkBufferedStreamWriter* a1, bool* a2) {
    hkStreamWriter* v2 = a1->stream;
    if (v2) {
        bool tmp;
        bool* p = &tmp;
        char* r = ((char* (*)(void*, bool*))(*(hkStreamWriter_vtbl**)v2)->isOk)(v2, p);
        *a2 = *r;
        return a2;
    } else {
        bool tmp;
        bool* p = &tmp;
        *p = a1->bufSize != a1->bufCapacity;
        *a2 = *p;
        return a2;
    }
}
