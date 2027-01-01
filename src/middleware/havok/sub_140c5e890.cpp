// name: hkDataWorld::~hkDataWorld  // src: EXE (RTTI: slot 0 of hkDataWorld's vtable, the deleting destructor)
// sub_140c5e890: hkBaseObject dtor-like: set vptr; if (flags&1) free via TLS manager or sub_141177a80
#include "types/hkDataWorld.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkDataWorld* sub_140c5e890(hkDataWorld* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
