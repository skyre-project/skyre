// name: hkpSimulation::~hkpSimulation  // src: EXE (RTTI: slot 0 of hkpSimulation's vtable, the deleting destructor)
// Destroys the simulation and, if the flags say so, frees its memory.
#include "types/hkpSimulation.h"
#include "havok_object.h"

extern "C" void hkBaseObject_dtor_6ccd0(hkpSimulation* self);  // 140b6ccd0: the destructor proper

extern "C" hkpSimulation* sub_140b528f0(hkpSimulation* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_6ccd0(self);
    return havok::FreeDestroyed(self, flags);
}
