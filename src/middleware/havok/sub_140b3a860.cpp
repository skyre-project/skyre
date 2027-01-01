// name: hkpPlaneShape::~hkpPlaneShape  // src: EXE (RTTI: slot 0 of hkpPlaneShape's vtable, the deleting destructor)
// sub_140b3a860: cloned from sub_140ae2b50 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar-deleting dtor: set vptr, free via TLS allocator or sub_141177a80 when flag bit 0 set.
#include "types/hkMemoryRouter.h"
#include "types/hkpPlaneShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpPlaneShape* sub_140b3a860(hkpPlaneShape* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
