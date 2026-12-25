// name: hkOstream::~hkOstream  // src: HAVOK_SDK (called from a matched function 0.966; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkOstream::~hkOstream(void))
// sub_140aaeed0 -- hkOstream destructor body: set vtable to hkOstream, free the stream buffer
// object (+0x10) if present, then restore the hkBaseObject vtable.
#include "types/hkOstream.h"
extern "C" char vtbl_1419bf0a0[];  // hkOstream::vftable
extern "C" char vtbl_141820b98[];  // hkBaseObject::vftable
extern "C" void RefCountedObject_Release(void*);  // 140aa2890

extern "C" void sub_140aaeed0(hkOstream* self) {
    *(void**)self = vtbl_1419bf0a0;
    hkStreamWriter* buf = self->writer;
    if (buf) RefCountedObject_Release(buf);
    *(void**)self = vtbl_141820b98;
}
