// name: hkpBallAndSocketConstraintData::~hkpBallAndSocketConstraintData  // src: EXE (RTTI: slot 0 of hkpBallAndSocketConstraintData's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor: set vtable, optional free via TLS allocator vfunc+0x10.
#include "types/hkpBallAndSocketConstraintData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBallAndSocketConstraintData* sub_140b51980(hkpBallAndSocketConstraintData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x70);
    return self;
}
