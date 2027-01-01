// name: hkArrayStreamWriter::~hkArrayStreamWriter  // src: EXE (RTTI: slot 0 of hkArrayStreamWriter's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkArrayStreamWriter.h"
#include "havok_b_delete.h"

extern "C" void hkArrayStreamWriter_dtor_af4d0(hkArrayStreamWriter* self);  // 140aaf4d0

extern "C" hkArrayStreamWriter* sub_140aaf620(hkArrayStreamWriter* self, unsigned flags) throw(...) {
    hkArrayStreamWriter_dtor_af4d0(self);  // ~hkArrayStreamWriter
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
