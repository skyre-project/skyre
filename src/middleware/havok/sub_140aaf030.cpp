#include "types/hkOstream.h"
// name: hkOstream::operator<<  // src: LE_MAP (order: between 140aaf000 and 140aaf0d0, callees or strings agree)
// sub_140aaf030: format a short into a stack buffer, forward to sub_140aaf830 via a1+0x10, return a1

extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** sb, const char* p2);  // 140aaf830
extern "C" char str_1419bf190[];

extern "C" __int64 sub_140aaf030(hkOstream* self /* src: GUESS (medium) */, short number /* src: GUESS (high) */) {
    char Buffer[10040];
    hkString_snprintf(Buffer, 10024, str_1419bf190, (int)number);
    hkOstream_write_hkStringBuf_const((void**)self->writer, Buffer);
    return (__int64)self;
}
