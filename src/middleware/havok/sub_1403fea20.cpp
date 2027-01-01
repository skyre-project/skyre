// name: hkStreamReader::~hkStreamReader  // src: EXE (RTTI: slot 0 of hkStreamReader's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkStreamReader.h"
#include "havok_b_delete.h"

extern "C" hkStreamReader* sub_1403fea20(hkStreamReader* self, unsigned flags) noexcept {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
