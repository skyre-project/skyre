// name: hkpHingeConstraintData::~hkpHingeConstraintData  // src: EXE (RTTI: slot 0 of hkpHingeConstraintData's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-style: set vptr, optional free (flag&4) or TLS-allocator release (flag&1)
#include "types/hkMemoryAllocator.h"
#include "types/hkpHingeConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpHingeConstraintData* sub_140b51f50(hkpHingeConstraintData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0xe0);
    return self;
}
