// name: hkpSphereMotion::~hkpSphereMotion  // src: EXE (RTTI: slot 0 of hkpSphereMotion's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpSphereMotion.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSphereMotion* sub_140b4c6d0(hkpSphereMotion* motion /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpSphereMotion* self = motion;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(motion, flags, 0x140);
    return self;
}
