// name: hkSocket::WriterAdapter::isOk  // src: HAVOK_SDK (vtable slot 0x3 of hkSocket::WriterAdapter, declared by hkStreamWriter)
// sub_140ab8560: calls virtual slot +0x18 on the object at this+0x10, then returns result.
#include "types/hkSocket.h"
#include "types/hkSocket__WriterAdapter.h"
extern "C" bool* sub_140ab8560(hkSocket__WriterAdapter* self, bool* result /* src: GUESS (high) */) {
    hkSocket* o = self->socket;
    o->isOk();
    return result;
}
