// name: hkbSequence::~hkbSequence  // src: EXE (RTTI: slot 0 of hkbSequence's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkbSequence.h"
#include "havok_b_delete.h"

extern "C" void hkbSequence_dtor_19c30(hkbSequence* self);  // 140b19c30

extern "C" hkbSequence* sub_140ae5230(hkbSequence* self, unsigned flags) throw(...) {
    hkbSequence_dtor_19c30(self);  // ~hkbSequence
    havok::FinishDelete(self, flags, 0xF8);
    return self;
}
