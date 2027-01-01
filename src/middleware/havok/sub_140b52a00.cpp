// name: hkpStiffSpringConstraintData::~hkpStiffSpringConstraintData  // src: EXE (RTTI: slot 0 of hkpStiffSpringConstraintData's vtable, the deleting destructor)
// hkBaseObject ctor-with-free thunk: set vtable, optionally free or dispatch to TLS allocator, return this.
#include "types/hkMemoryAllocator.h"
#include "types/hkpStiffSpringConstraintData.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpStiffSpringConstraintData* sub_140b52a00(hkpStiffSpringConstraintData* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x60);
    return self;
}
