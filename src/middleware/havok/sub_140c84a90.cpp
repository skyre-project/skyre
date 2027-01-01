// name: hkpCapsuleCapsuleAgent::~hkpCapsuleCapsuleAgent  // src: EXE (RTTI: slot 0 of hkpCapsuleCapsuleAgent's vtable, the deleting destructor)
// hkBaseObject ctor/dtor-like: set vtable; if (flags&1) free via sub_141177a80 or TLS-allocator vfunc+0x10.
#include "types/hkMemoryAllocator.h"
#include "types/hkpCapsuleCapsuleAgent.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpCapsuleCapsuleAgent* sub_140c84a90(hkpCapsuleCapsuleAgent* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x20);
    return self;
}
