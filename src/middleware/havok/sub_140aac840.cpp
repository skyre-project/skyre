// name: hkBufferedStreamReader::~hkBufferedStreamReader  // src: EXE (RTTI: slot 0 of hkBufferedStreamReader's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkBufferedStreamReader.h"
#include "havok_b_delete.h"

extern "C" void hkBufferedStreamReader_dtor_ac380(hkBufferedStreamReader* self);  // 140aac380

extern "C" hkBufferedStreamReader* sub_140aac840(hkBufferedStreamReader* self, unsigned flags) throw(...) {
    hkBufferedStreamReader_dtor_ac380(self);  // ~hkBufferedStreamReader
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
