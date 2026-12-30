// name: hkBsdSocket::~hkBsdSocket  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBsdSocket::~hkBsdSocket(void))
// sub_140abaad0: hkBsdSocket-to-hkBaseObject ctor stub; re-homes vptrs and returns the base vtable.
#include "types/hkBsdSocket.h"
#include "global_names.h"  // global names
extern "C" void hkBsdSocket_close(void*);  // 140abab30
extern "C" char DAT_1419bfe80[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140abaad0(hkBsdSocket* self /* src: GUESS (high) */) {
    *(void**)self = hkBsdSocket_vftable;
    hkBsdSocket_close(self);
    *(void**)&self->writer = hkBaseObject_vftable;
    *(void**)&self->reader = hkBaseObject_vftable;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
