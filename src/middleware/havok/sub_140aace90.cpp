// name: hkStdioStreamReader::read  // src: HAVOK_SDK (vtable slot 0x4 of hkStdioStreamReader, declared by hkStreamReader: std::int32_t read(void* buf, std::int32_t nbytes))
#include "types/hkStdioStreamReader.h"
extern "C" __declspec(dllimport) size_t fread(void*, size_t, size_t, void*);

extern "C" size_t sub_140aace90(hkStdioStreamReader* self, void* buffer, int nbytes) {
    size_t result = fread(buffer, 1, nbytes, self->handle);
    if ((int)result <= 0)
        self->isOk_ = 0;
    return result;
}
