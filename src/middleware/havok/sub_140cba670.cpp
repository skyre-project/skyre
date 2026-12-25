// name: hkMemoryStreamReader::skip  // src: HAVOK_SDK (vtable slot 0x5 of hkMemoryStreamReader, declared by hkStreamReader: std::int32_t skip(std::int32_t nbytes))
// sub_140cba670: vtable[3] flag check, then clamped advance of cursor (+0x18) toward end (+0x1c).
#include "types/hkMemoryStreamReader.h"
extern "C" long long sub_140cba670(hkMemoryStreamReader* self, int nbytes /* name src: FO4_PDB */) {
    char buf;
    char* p = ((char* (*)(void*, char*))(*(hkMemoryStreamReader_vtbl**)self)->isOk)(self, &buf);
    if (!*p)
        return 0;
    unsigned int v4 = self->bufCurrent;
    unsigned int v5 = self->bufSize;
    unsigned int r = v5 - v4;
    if (nbytes < (int)r)
        r = nbytes;
    self->bufCurrent = v4 + r;
    if (!r) {
        if (nbytes)
            self->bufCurrent = v5 + 1;
    }
    return r;
}
