// name: hkDefaultError::~hkDefaultError  // src: EXE (RTTI: slot 0 of hkDefaultError's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkDefaultError.h"
#include "havok_b_delete.h"

extern "C" void hkDefaultError_dtor_b82b0(hkDefaultError* self);  // 140ab82b0

extern "C" hkDefaultError* sub_140ab8330(hkDefaultError* self, unsigned flags) throw(...) {
    hkDefaultError_dtor_b82b0(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
