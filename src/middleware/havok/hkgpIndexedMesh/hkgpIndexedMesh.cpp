// hkgpIndexedMesh: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkgpIndexedMesh.h
#include "types/hkgpAbstractMesh.h"
#include "types/hkgpIndexedMesh.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkgpAbstractMesh_dtor_eb9a0(void*);  // 1410eb9a0

// sub_141112f00  name: hkgpIndexedMesh::~hkgpIndexedMesh  // src: EXE (RTTI: slot 0 of hkgpIndexedMesh's vtable, the deleting destructor)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_141112f00: flag-gated dispatch on self via TLS object vtable slot +0x10 (returns self)
void* hkgpIndexedMesh::Destruct_141112f00(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(141112f00);
    hkgpIndexedMesh* self = this;
    hkgpAbstractMesh_dtor_eb9a0(self);
    havok::FinishDelete(this, flags, 0x80);
    return self;
}
