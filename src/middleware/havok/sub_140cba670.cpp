// name: hkMemoryStreamReader::skip  // src: HAVOK_SDK (vtable slot 0x5 of hkMemoryStreamReader, declared by hkStreamReader: std::int32_t skip(std::int32_t nbytes))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cba670: vtable[3] flag check, then clamped advance of cursor (+0x18) toward end (+0x1c).
#include "types/hkMemoryStreamReader.h"
extern "C" long long sub_140cba670(hkMemoryStreamReader* self, int nbytes /* name src: FO4_PDB */) {
    char buf;
    char* p = ((char* (*)(void*, char*))(*(hkMemoryStreamReader_vtbl**)self)->isOk)(self, &buf);
    if (!*p)
        return 0;
    unsigned int curPos = self->bufCurrent;
    unsigned int endPos = self->bufSize;
    unsigned int r = endPos - curPos;
    if (nbytes < (int)r)
        r = nbytes;
    self->bufCurrent = curPos + r;
    if (!r) {
        if (nbytes)
            self->bufCurrent = endPos + 1;
    }
    return r;
}
