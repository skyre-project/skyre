// name: hkFileSystem::~hkFileSystem  // src: EXE (RTTI: slot 0 of hkFileSystem's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkFileSystem.h"
#include "havok_b_delete.h"

extern "C" hkFileSystem* sub_1403fe900(hkFileSystem* self, unsigned flags) noexcept {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
