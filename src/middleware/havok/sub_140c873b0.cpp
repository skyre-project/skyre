// name: hkpSphereBoxAgent::~hkpSphereBoxAgent  // src: EXE (RTTI: slot 0 of hkpSphereBoxAgent's vtable, the deleting destructor)
// hkBaseObject-style ctor: set vptr, then conditional free/virtual-dispatch on flags; returns this
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSphereBoxAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c873b0(hkpSphereBoxAgent* agent /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpSphereBoxAgent* self = agent;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(agent, flags, 0x20);
    return agent;
}
