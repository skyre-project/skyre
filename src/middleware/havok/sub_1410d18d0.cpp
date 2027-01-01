// name: hkbBehaviorGraphInternalStateInfo::~hkbBehaviorGraphInternalStateInfo  // src: EXE (RTTI: slot 0 of hkbBehaviorGraphInternalStateInfo's vtable, the deleting destructor)
// sub_1410d18d0: flag-driven dispatch on TLS-held object (calls vtbl+0x10 with size from a1+8).
#include "types/hkbBehaviorGraphInternalStateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkbBehaviorGraphInternalStateInfo_dtor_d1230(hkbBehaviorGraphInternalStateInfo* p);  // 1410d1230

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBehaviorGraphInternalStateInfo* sub_1410d18d0(hkbBehaviorGraphInternalStateInfo* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    hkbBehaviorGraphInternalStateInfo_dtor_d1230(self);
    havok::FinishDelete(self, freeFlags, 0x50);
    return self;
}
