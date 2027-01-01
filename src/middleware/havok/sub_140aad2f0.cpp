// name: hkStdioStreamWriter::~hkStdioStreamWriter  // src: EXE (RTTI: slot 0 of hkStdioStreamWriter's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkStdioStreamWriter.h"
#include "havok_b_delete.h"

extern "C" void hkStdioStreamWriter_dtor_ad1c0(hkStdioStreamWriter* self);  // 140aad1c0

extern "C" hkStdioStreamWriter* sub_140aad2f0(hkStdioStreamWriter* self, unsigned flags) throw(...) {
    hkStdioStreamWriter_dtor_ad1c0(self);  // ~hkStdioStreamWriter
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
