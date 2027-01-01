// name: hkpMoppNodeMgr::~hkpMoppNodeMgr  // src: EXE (RTTI: slot 0 of hkpMoppNodeMgr's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMoppNodeMgr.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// hkBaseObject ctor/dtor-style thunk: set vtable, optional free or TLS-manager dispatch.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppNodeMgr* sub_14112a970(hkpMoppNodeMgr* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
