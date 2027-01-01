// name: hkStackTracer::~hkStackTracer  // src: EXE (RTTI: slot 0 of hkStackTracer's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkStackTracer.h"
#include "havok_b_delete.h"

extern "C" void hkStackTracer_dtor_b2e40(hkStackTracer* self);  // 140ab2e40

extern "C" hkStackTracer* sub_140ab3220(hkStackTracer* self, unsigned flags) throw(...) {
    hkStackTracer_dtor_b2e40(self);  // ~hkStackTracer
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
