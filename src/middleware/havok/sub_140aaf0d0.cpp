// name: hkOstream::operator<<(int)  // src: HAVOK_SDK (called from a matched function 0.912, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(__int64))
// sub_140aaf0d0 -- builds a 0x2728-byte stack buffer via sub_140aa57b0(buf, 0x2728, fmt, arg) and hands it to
// sub_140aaf830(this->+0x10, buf); returns this. (large frame => __chkstk probe)
#include "types/Struct_140aaf000.h"
#include "mem_tag_field_vcall.h"
extern "C" void hkString_snprintf(void* buf, unsigned size, const void* fmt, unsigned arg);  // 140aa57b0
extern "C" void hkOstream_write_hkStringBuf_const(void* o, void* buf);  // 140aaf830
extern "C" char desc_1419bf190[];
extern "C" Struct_140aaf000* sub_140aaf0d0(Struct_140aaf000* self, unsigned arg) {
    char buf[0x2728];
    hkString_snprintf(buf, 0x2728, desc_1419bf190, arg);
    hkOstream_write_hkStringBuf_const(self->stream, buf);
    return self;
}
