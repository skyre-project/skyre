// name: hkSeekableStreamReader::~hkSeekableStreamReader  // src: EXE (RTTI: slot 0 of hkSeekableStreamReader's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkSeekableStreamReader.h"
#include "havok_b_delete.h"

extern "C" hkSeekableStreamReader* sub_140aacf40(hkSeekableStreamReader* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
