// name: hkgpMesh::ExternShape::getBoundingBox  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkAabb hkgpMesh::ExternShape::getBoundingBox(void)const)
#include "types/hkgpMesh__ExternShape.h"
#include <windows.h>

extern "C" void* ComputeAABBFromPoints(void* p, int n, void* out);  // 140aa7bb0
struct Opaque_141153c90_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_141153c90(hkgpMesh__ExternShape* self, Opaque_141153c90_a2* outAabb /* src: GUESS (medium) */) {
    ComputeAABBFromPoints(self->unk08, self->unk10, outAabb);
    return outAabb;
}
