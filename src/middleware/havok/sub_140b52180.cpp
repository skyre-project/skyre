// name: hkpLinearParametricCurve::~hkpLinearParametricCurve  // src: EXE (RTTI: slot 0 of hkpLinearParametricCurve's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpLinearParametricCurve.h"
#include "havok_b_delete.h"

extern "C" void hkpLinearParametricCurve_dtor_517f0(hkpLinearParametricCurve* self);  // 140b517f0

extern "C" hkpLinearParametricCurve* sub_140b52180(hkpLinearParametricCurve* self, unsigned flags) throw(...) {
    hkpLinearParametricCurve_dtor_517f0(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
