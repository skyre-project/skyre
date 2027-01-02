// name: hkOArchive::write8u  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write8u(unsigned char))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab7940: copy byte arg to stack local and forward via vtable slot +0x20 of this->[+0x10] with count 1.
#include "types/hkOArchive.h"
#include "types/hkStreamWriter.h"
extern "C" long long sub_140ab7940(hkOArchive* self /* src: GUESS (high) */, char a2) {
    hkStreamWriter* p = self->writer;
    return ((long long (*)(hkStreamWriter*, char*, int))(*(const hkStreamWriter_vtbl**)p)->write)(p, &a2, 1);
}
