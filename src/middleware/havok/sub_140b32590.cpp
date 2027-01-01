// name: hkStaticClassNameRegistry::~hkStaticClassNameRegistry  // src: EXE (RTTI: slot 0 of hkStaticClassNameRegistry's vtable, the deleting destructor)
// sub_140b32590: hkBaseObject init; flag 4 -> sub_141177a80(this,0x28), else TLS-object vcall slot+0x10
#include "types/hkStaticClassNameRegistry.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkStaticClassNameRegistry* sub_140b32590(hkStaticClassNameRegistry* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
