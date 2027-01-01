// name: hkbSimulationControlCommand::~hkbSimulationControlCommand  // src: EXE (RTTI: slot 0 of hkbSimulationControlCommand's vtable, the deleting destructor)
// Destroys the simulation control command and, if the flags say so, frees its memory.
#include "types/hkbSimulationControlCommand.h"
#include "havok_object.h"

extern "C" hkbSimulationControlCommand* sub_1410d2170(hkbSimulationControlCommand* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
