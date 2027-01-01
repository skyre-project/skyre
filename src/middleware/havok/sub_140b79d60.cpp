// name: hkpMalleableConstraintData::~hkpMalleableConstraintData  // src: EXE (RTTI: slot 0 of hkpMalleableConstraintData's vtable, the deleting destructor)
// sub_140b79d60: TLS-dispatched dispatch on flags (a2&1 / a2&4), vfunc+0x10 on TLS obj +0x58
#include "types/hkpMalleableConstraintData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkpMalleableConstraintData_dtor_79ae0(void* p);  // 140b79ae0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMalleableConstraintData* sub_140b79d60(hkpMalleableConstraintData* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpMalleableConstraintData_dtor_79ae0(self);
    havok::FinishDelete(self, flags, 0x40);
    return self;
}
