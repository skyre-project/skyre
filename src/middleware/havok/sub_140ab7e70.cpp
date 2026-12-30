// name: hkOArchive::isOk  // src: HAVOK_SDK (called from a matched function 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkOArchive::isOk(void)const)
// sub_140ab7e70: call vtable slot +0x18 on *(a1+0x10), then return result
#include "types/hkStreamWriter.h"
#include "types/hkOArchive.h"
extern "C" bool* sub_140ab7e70(hkOArchive* self, bool* result /* src: GUESS (high) */) {  // result: the hkBool result (returned through a hidden pointer)
    hkStreamWriter* o = self->writer;
    o->isOk();
    return result;
}
