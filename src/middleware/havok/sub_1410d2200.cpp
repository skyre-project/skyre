// name: hkbSimulationStateInfo::~hkbSimulationStateInfo  // src: EXE (RTTI: slot 0 of hkbSimulationStateInfo's vtable, the deleting destructor)
// hkBaseObject ctor/deleting-dtor: set vtable; if (a2&1) free (a2&4) or release via TLS allocator
#include "types/hkbSimulationStateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbSimulationStateInfo* sub_1410d2200(hkbSimulationStateInfo* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
