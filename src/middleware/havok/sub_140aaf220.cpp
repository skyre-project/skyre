#include "global_names.h"
#include "types/hkOstream.h"
// name: hkOstream::operator<<(unsigned __int64)  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400; declared hkOstream & hkOstream::operator<<(unsigned __int64))
// sub_140aaf220: fills a 10040-byte stack buffer via sub_140aa57b0, passes it to sub_140aaf830 with a1->+0x10, returns a1.

extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** sb, const char* p2);  // 140aaf830
extern "C" char DAT_1419bf1a4[];

struct Opaque_140aaf220_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140aaf220(hkOstream* ostream /* src: GUESS (medium) */, const Opaque_140aaf220_a2* number /* src: GUESS (medium) */) {
    char Buffer[10040];
    hkString_snprintf(Buffer, 10024, str_64u, number);
    hkOstream_write_hkStringBuf_const((void**)ostream->writer, Buffer);
    return ostream;
}
