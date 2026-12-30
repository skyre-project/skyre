// name: png_write_sig  // src: LIBPNG (between matched neighbours of the same object 0.745; declared png_write_sig)
// sub_1411af710: PNG-signature prefix probe; calls sub_1411a1850 with the remaining signature bytes, then flags a1+0x14C |= 0x1000 when a1[0x25C] < 3.
#include "types/Struct_141196a30.h"
#include <windows.h>
#include <stdint.h>

extern "C" long long png_write_data_a1850(void* self, void* buf, unsigned long long n);  // 1411a1850
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned long long DAT_1420da488;

extern "C" long long sub_1411af710(Struct_141196a30* self /* src: GUESS (medium) */) {
    // PNG magic bytes 89 50 4E 47 0D 0A 1A 0A, stored little-endian.
    unsigned int sig[2];  // src: GUESS (high)
    sig[0] = 0x474e5089u;
    sig[1] = 0x0a1a0a0du;
    // Count of signature bytes already consumed; the rest are sent to the reader.
    unsigned long long prefixLen = (unsigned long long)(unsigned char)(char)self->signatureByteCount;  // src: GUESS (medium)
    long long result = png_write_data_a1850(self, (char*)sig + prefixLen, 8 - prefixLen);  // src: GUESS (medium)
    if ((unsigned char)(char)self->signatureByteCount < 3u)
        self->flags |= 0x1000u;
    return result;
}
