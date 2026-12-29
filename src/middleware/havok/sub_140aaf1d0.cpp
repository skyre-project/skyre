// name: hkOstream::operator<<(__int64)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared hkOstream & hkOstream::operator<<(__int64))
// sub_140aaf1d0: format into a 10040-byte stack buffer, forward to sub_140aaf830 via *(a1+0x10), return a1
#include <windows.h>
#include <stdint.h>
#include "global_names.h"
#include "types/hkOstream.h"


extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** p1, const char* p2);  // 140aaf830
extern "C" char str_1419bf19c[];

extern "C" __int64 sub_140aaf1d0(hkOstream* self /* src: GUESS (medium) */, __int64 number /* src: GUESS (medium) */) {
    char Buffer[10040];
    hkString_snprintf(Buffer, 10024, str_64i, number);
    hkOstream_write_hkStringBuf_const((void**)self->writer, Buffer);
    return (__int64)self;
}
