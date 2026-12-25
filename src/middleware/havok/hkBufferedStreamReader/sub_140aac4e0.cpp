// name: hkBufferedStreamReader::isOk  // src: HAVOK_SDK (vtable slot 0x3 of hkBufferedStreamReader, declared by hkStreamReader)
// sub_140aac4e0: sets *out to 1 if fields +0x20/+0x24 differ or the vcall at +0x10 yields a nonzero byte, else 0; returns out.
#include "types/hkBufferedStreamReader.h"
#include "types/BShkbHkxDB__StreamAdaptor.h"
extern "C" char* sub_140aac4e0(hkBufferedStreamReader* self, BShkbHkxDB__StreamAdaptor* out) {
    char tmp;
    if ((unsigned int)self->buf.current != (unsigned int)self->buf.size) {
        *((char*)out) = 1;
        return ((char*)out);
    }
    hkStreamReader* obj = self->stream;
    char* r = ((char* (*)(void*, char*))(*(hkStreamReader_vtbl**)obj)->isOk)(obj, &tmp);
    if (*r != 0) {
        *((char*)out) = 1;
        return ((char*)out);
    }
    *((char*)out) = 0;
    return ((char*)out);
}
