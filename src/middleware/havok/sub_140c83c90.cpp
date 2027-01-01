// name: hkpSphereTriangleAgent::~hkpSphereTriangleAgent  // src: EXE (RTTI: slot 0 of hkpSphereTriangleAgent's vtable, the deleting destructor)
#include "types/hkpSphereTriangleAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereTriangleAgent* sub_140c83c90(hkpSphereTriangleAgent* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
