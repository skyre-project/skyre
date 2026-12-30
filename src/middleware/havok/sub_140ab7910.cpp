// name: hkOArchive::write8  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write8(signed char))
// sub_140ab7910: spill byte arg, forward its address via vtable+0x20 of self->[0x10] with count 1
#include "types/hkOArchive.h"
#include "types/hkStreamWriter.h"
extern "C" long long sub_140ab7910(hkOArchive* self /* src: GUESS (high) */, char a2) {
    hkStreamWriter* p = self->writer;
    return ((long long (*)(hkStreamWriter*, char*, int))(*(const hkStreamWriter_vtbl**)p)->write)(p, &a2, 1);
}
