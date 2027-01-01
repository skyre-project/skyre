// name: hkxMesh::~hkxMesh  // src: EXE (RTTI: slot 0 of hkxMesh's vtable, the deleting destructor)
// sub_140ca4660: flag-gated call through TLS-held vtable with size from a1+8 (0xFFFF -> 0x30)
#include "types/hkxMesh.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkxMesh_dtor_a41f0(hkxMesh* p);  // 140ca41f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkxMesh* sub_140ca4660(hkxMesh* self, unsigned flags) throw(...) {
    hkxMesh_dtor_a41f0(self);
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
