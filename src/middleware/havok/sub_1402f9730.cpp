// name: hkpPhantomCallbackShape::~hkpPhantomCallbackShape  // src: EXE (RTTI: slot 0 of hkpPhantomCallbackShape's vtable, the deleting destructor)
// hkBaseObject-style dtor: set vptr, optionally free (flag 4) or release via TLS manager vfunc+0x10.
#include "types/hkpPhantomCallbackShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpPhantomCallbackShape* sub_1402f9730(hkpPhantomCallbackShape* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) noexcept {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
