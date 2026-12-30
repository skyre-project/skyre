// name: hkOstream::operator<<(void const *)  // src: HAVOK_SDK (called from a matched function 0.912, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(void const *))
// sub_140aaef40: format into a 10 KB stack buffer, forward to sub_140aaf830 with self->+0x10, return self.
#include "types/Struct_140aaf000.h"
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** sb, const char* p2);  // 140aaf830
extern "C" char DAT_1419bf17c[];

struct Opaque_140aaef40_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" Struct_140aaf000* sub_140aaef40(Struct_140aaf000* ostream /* src: GUESS (medium) */, Opaque_140aaef40_a2* p /* name src: FO4_PDB */) {
    char buf[10024];
    hkString_snprintf(buf, sizeof(buf), DAT_1419bf17c, p);
    hkOstream_write_hkStringBuf_const((void**)ostream->stream, buf);
    return ostream;
}
