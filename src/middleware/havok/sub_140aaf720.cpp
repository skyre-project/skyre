// name: hkOstream::~hkOstream  // src: EXE (RTTI: slot 0 of hkOstream's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkOstream.h"
#include "havok_b_delete.h"

extern "C" void hkOstream_dtor_aeed0(hkOstream* self);  // 140aaeed0

extern "C" hkOstream* sub_140aaf720(hkOstream* self, unsigned flags) throw(...) {
    hkOstream_dtor_aeed0(self);  // ~hkOstream
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
