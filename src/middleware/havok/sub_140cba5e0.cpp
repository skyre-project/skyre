// name: hkMemoryStreamReader::read  // src: HAVOK_SDK (vtable slot 0x4 of hkMemoryStreamReader, declared by hkStreamReader: std::int32_t read(void* buf, std::int32_t nbytes))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryStreamReader.h"
extern "C" void hkString_memCpy(void* a, char* b, char* c);  // 140aa5f70

struct Opaque_140cba5e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140cba5e0(hkMemoryStreamReader* self, Opaque_140cba5e0_a2* buffer, int nbytes /* name src: FO4_PDB */) {
    char buf;
    char* r = ((char* (*)(char*, char*))(*(hkMemoryStreamReader_vtbl**)self)->isOk)((char*)self, &buf);
    if (!*r)
        return 0;
    long long bufCurrent = self->bufCurrent;
    int result = self->bufSize - (int)bufCurrent;
    if (nbytes < result)
        result = nbytes;
    hkString_memCpy(buffer, self->buf + bufCurrent, (char*)(long long)result);
    self->bufCurrent += result;
    if (!result) {
        if (nbytes)
            self->bufCurrent = self->bufSize + 1;
    }
    return result;
}
