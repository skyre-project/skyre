// name: hkpWheelConstraintData::~hkpWheelConstraintData  // src: EXE (RTTI: slot 0 of hkpWheelConstraintData's vtable, the deleting destructor)
// hkBaseObject-style dtor: set vtable; if (flags&1) free via sub_141177a80 (flags&4) or TLS memory manager vfunc+0x10.
#include "types/hkpWheelConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpWheelConstraintData* sub_140b52b20(hkpWheelConstraintData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x170);
    return self;
}
