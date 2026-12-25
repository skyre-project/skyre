// name: hkIstream::isOk  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkIstream::isOk(void)const)
// sub_140c59ef0: if (a1->+0x10) call its vslot[3]; else *a2 = 0; return a2
#include "types/hkStreamReader.h"
#include "types/hkIstream.h"
extern "C" bool* sub_140c59ef0(hkIstream* self, bool* out /* src: GUESS (medium) */) {  // a2: the hkBool result (returned through a hidden pointer)
    hkStreamReader* streamReader = self->streamReader;
    if (streamReader) {
        streamReader->isOk();
        return out;
    }
    *out = 0;
    return out;
}
