#include "global_names.h"
// name: hkOstream::operator<<(unsigned __int64)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared hkOstream & hkOstream::operator<<(unsigned __int64))
// sub_140aaf220: fills a 10040-byte stack buffer via sub_140aa57b0, passes it to sub_140aaf830 with a1->+0x10, returns a1.

namespace {
// Struct_140aaf220_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkOstream, field names from there)
struct Struct_140aaf220_a1 {
    unsigned char _pad_0[0x10];
    void* writer;  // 10
};
static_assert(sizeof(Struct_140aaf220_a1) == 0x18, "Struct_140aaf220_a1 layout");
}
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830
extern "C" char DAT_1419bf1a4[];

struct Opaque_140aaf220_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aaf220(Struct_140aaf220_a1* a1, const Opaque_140aaf220_a2* a2) {
    char Buffer[10040];
    hkString_snprintf(Buffer, 10024, str_64u, a2);
    hkOstream_write_hkStringBuf_const((void**)a1->writer, Buffer);
    return a1;
}
