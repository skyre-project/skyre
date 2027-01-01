// name: hkSocket::~hkSocket  // src: EXE (RTTI: slot 0 of hkSocket's vtable, the deleting destructor)
// The deleting destructor: the two adapters and the socket itself have nothing of their own to free.
#include "types/hkSocket.h"
#include "havok_b_delete.h"

extern "C" hkSocket* sub_140ab86f0(hkSocket* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(&self->writer);
    havok::ResetToBaseObject(&self->reader);
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
