// name: hkMemoryTrackStreamWriter::~hkMemoryTrackStreamWriter  // src: EXE (RTTI: slot 0 of hkMemoryTrackStreamWriter's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkMemoryTrackStreamWriter.h"
#include "havok_b_delete.h"

extern "C" void hkMemoryTrackStreamWriter_dtor_af590(hkMemoryTrackStreamWriter* self);  // 140aaf590

extern "C" hkMemoryTrackStreamWriter* sub_140aaf6a0(hkMemoryTrackStreamWriter* self, unsigned flags) throw(...) {
    hkMemoryTrackStreamWriter_dtor_af590(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
