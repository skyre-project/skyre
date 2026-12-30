// name: hkOstream::operator<<(unsigned int)  // src: HAVOK_SDK (called from a matched function 0.912, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(unsigned __int64))
// sub_140aaf120 -- format one int arg into a 0x2728-byte stack buffer and hand it to the sink.
#include "mem_tag_scope_field64.h"

namespace {
// Struct_140aaf120_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aaf120_self {
    unsigned char _pad_0[0x10];
    void* stream;  // 10  src: GUESS (medium)
};
}
extern "C" char str_1419bf194[];
extern "C" void hkString_snprintf(char*, unsigned, const char*, int);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void*, char*);  // 140aaf830

extern "C" char* sub_140aaf120(char* self, int a) {
    char buf[0x2728];
    hkString_snprintf(buf, sizeof(buf), str_1419bf194, a);
    hkOstream_write_hkStringBuf_const(((Struct_140aaf120_self*)self)->stream, buf);
    return self;
}
