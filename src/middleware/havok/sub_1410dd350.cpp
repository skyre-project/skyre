// name: hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation's vtable, the deleting destructor)
// sub_1410dd350: flag-driven dispatch on a TLS-held object; returns its first argument.
#include "types/hkpMultiThreadedSimulation.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpMultiThreadedSimulation_dtor_da160(void* p);  // 1410da160

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMultiThreadedSimulation* sub_1410dd350(hkpMultiThreadedSimulation* self, unsigned flags) throw(...) {
    hkpMultiThreadedSimulation_dtor_da160(self);
    havok::FinishDelete(self, flags, 0x1c0);
    return self;
}
