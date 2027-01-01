// name: hkpBoxMotion::~hkpBoxMotion  // src: EXE (RTTI: slot 0 of hkpBoxMotion's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpBoxMotion.h"
#include "havok_b_delete.h"

extern "C" hkpBoxMotion* sub_140b4c320(hkpBoxMotion* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x140);
    return self;
}
