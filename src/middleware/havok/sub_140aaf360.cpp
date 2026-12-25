// name: hkOstream::printf  // src: HAVOK_SDK (between matched neighbours of the same object 0.921, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOstream::printf(char const *,...))
// Variadic formatter wrapper: formats into a 0x2750-byte stack buffer via sub_140aa5810, then forwards to sub_140aaf830(self->+0x10, buf).
#include "types/hkOstream.h"
extern "C" int hkString_vsnprintf(char* buf, int n, const char* fmt, char* ap);  // 140aa5810
extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830

extern "C" void sub_140aaf360(hkOstream* self, const char* fmt, ...) {
    char buf[0x2750];
    char* ap = (char*)&fmt + sizeof(void*);
    hkString_vsnprintf(buf, (int)sizeof(buf) - 0x28, fmt, ap);
    hkOstream_write_hkStringBuf_const((void**)self->writer, buf);
}
