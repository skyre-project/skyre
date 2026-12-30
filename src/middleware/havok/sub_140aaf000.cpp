// name: hkOstream::operator<<(char const *)  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream & hkOstream::operator<<(char const *))
// sub_140aaf000 -- returns its argument after releasing/finalising the object stored at +0x10
// (a pass-through wrapper: calls helper(this->member10) and returns this).
#include "types/Struct_140aaf000.h"
extern "C" void hkOstream_write_hkStringBuf_const(void*, const char*);  // 140aaf830

extern "C" void* sub_140aaf000(Struct_140aaf000* self, const char* s /* name src: FO4_PDB */) {
    hkOstream_write_hkStringBuf_const(self->stream, s);
    return self;
}
