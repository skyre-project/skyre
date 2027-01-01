// name: hkpCompressedMeshShape::~hkpCompressedMeshShape  // src: COMMONLIB (vtable slot 0x0: ~hkpCompressedMeshShape() override)
// sub_1410e6eb0: dispatch on flags bit 0/2 to sub_141177a80 or TLS-object vfunc slot 0x10; returns a1.
#include "types/hkpCompressedMeshShape.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" void hkpCompressedMeshShapeData_dtor(void*, unsigned int);  // 1410ab140

extern "C" hkpCompressedMeshShape* sub_1410e6eb0(hkpCompressedMeshShape* self /* src: GUESS (high) */, unsigned flags) throw(...) {
    hkpCompressedMeshShapeData_dtor(self, flags);
    havok::FinishDelete(self, flags, 0x130);
    return self;
}
