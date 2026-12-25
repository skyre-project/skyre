// name: hkStreamReader::skip  // src: HAVOK_SDK (vtable slot 0x5 of hkStreamReader, declared by hkStreamReader: std::int32_t skip(std::int32_t nbytes))
// sub_140aa6000: chunked read of up to n bytes via vtable slot +0x20 through a 512-byte stack buffer; returns bytes consumed
#include "types/hkStreamReader.h"
extern "C" unsigned int sub_140aa6000(hkStreamReader* self, unsigned int n) {
    int i;
    int v;
    unsigned char buf[0x200];
    for (i = (int)n; i; i -= v) {
        unsigned int c = (unsigned int)i;
        if (i > 0x200)
            c = 0x200;
        v = self->read(buf, (int32_t)c);
        if (!v)
            break;
    }
    return n - (unsigned int)i;
}
