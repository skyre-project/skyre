// name: hkSocket::ReaderAdapter::isOk  // src: HAVOK_SDK (vtable slot 0x3 of hkSocket::ReaderAdapter, declared by hkStreamReader)
// Calls vfunc+0x18 on this->[+0x10] and returns the second argument.
#include "types/hkSocket.h"
#include "types/hkSocket__ReaderAdapter.h"
extern "C" bool* sub_140ab84b0(hkSocket__ReaderAdapter* self, bool* result /* src: GUESS (high) */) {  // result: the hkBool result (hidden pointer)
    hkSocket* obj = self->socket;
    obj->isOk();
    return result;
}
