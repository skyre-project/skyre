// name: hkpMultiSphereTriangleAgent::~hkpMultiSphereTriangleAgent  // src: EXE (RTTI: slot 0 of hkpMultiSphereTriangleAgent's vtable, the deleting destructor)
// sub_140c88310: cloned from sub_140b3ae60 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140c88310: hkBaseObject-style dtor; sets vtable, frees via sized delete or TLS allocator vfunc.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMultiSphereTriangleAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMultiSphereTriangleAgent* sub_140c88310(hkpMultiSphereTriangleAgent* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
