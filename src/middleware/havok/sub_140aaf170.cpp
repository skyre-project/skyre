// name: hkOstream::operator<<  // src: LE_MAP (??6hkOstream@@QAEAAV0@M@Z, grow rv6 G1)
// sub_140aaf170: format float into a 0x2728-byte stack buffer, pass it with a1->[0x10] to sub_140aaf830, return a1.
#include <windows.h>

namespace {
// Struct_140aaf170_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkOstream, field names from there)
struct Struct_140aaf170_a1 {
    unsigned char _pad_0[0x10];
    void* writer;  // 10
};
static_assert(sizeof(Struct_140aaf170_a1) == 0x18, "Struct_140aaf170_a1 layout");
}

extern "C" char DAT_1419bf198[];
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830

extern "C" char* sub_140aaf170(Struct_140aaf170_a1* a1, float f) {
    char buf[0x2728];
    hkString_snprintf(buf, 0x2728, DAT_1419bf198, (double)f);
    hkOstream_write_hkStringBuf_const((void**)a1->writer, buf);
    return (char*)a1;
}
