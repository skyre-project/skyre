// name: hkOstream::operator<<  // src: LE_MAP (??6hkOstream@@QAEAAV0@M@Z, grow rv6 G1)
// sub_140aaf170: format float into a 0x2728-byte stack buffer, pass it with a1->[0x10] to sub_140aaf830, return a1.
#include <windows.h>
#include "types/hkOstream.h"


extern "C" char DAT_1419bf198[];
extern "C" int hkString_snprintf(char* buf, int n, const char* fmt, ...);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void** sb, const char* p2);  // 140aaf830

extern "C" char* sub_140aaf170(hkOstream* ostream /* src: GUESS (high) */, float f) {
    char buf[0x2728];
    hkString_snprintf(buf, 0x2728, DAT_1419bf198, (double)f);
    hkOstream_write_hkStringBuf_const((void**)ostream->writer, buf);
    return (char*)ostream;
}
