// name: hkpContinuousSimulation::~hkpContinuousSimulation  // src: EXE (RTTI: slot 0 of hkpContinuousSimulation's vtable, the deleting destructor)
// Destroys the continuous simulation and, if the flags say so, frees its memory.
#include "types/hkpContinuousSimulation.h"
#include "havok_object.h"

extern "C" void hkpContinuousSimulation_dtor_d4220(hkpContinuousSimulation* self);  // 1410d4220: hkpContinuousSimulation::~hkpContinuousSimulation

extern "C" hkpContinuousSimulation* sub_1410d9ee0(hkpContinuousSimulation* self, unsigned flags) throw(...) {
    hkpContinuousSimulation_dtor_d4220(self);
    return havok::FreeDestroyed<0x70>(self, flags);
}
