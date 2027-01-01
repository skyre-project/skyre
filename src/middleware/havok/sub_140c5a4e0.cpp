// name: hkIstream::~hkIstream  // src: EXE (RTTI: slot 0 of hkIstream's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkIstream.h"
#include "havok_b_delete.h"

extern "C" hkIstream* sub_140c5a4e0(hkIstream* self, unsigned flags) throw(...) {
    self->dtor();  // the destructor proper
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
