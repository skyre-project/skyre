// name: hkgpMesh::setPlane  // src: HAVOK_SDK (called from a matched function 0.821; the same declaration in the 2010.2.0-r1 x86 libraries; declared bool hkgpMesh::setPlane(hkgpMeshBase::Triangle const *,hkVector4 &,bool))
// sub_141140440: forwards (a1, a2[2]+0x20, a2[3]+0x20, a2[4]+0x20, a3, a4) to sub_1411401f0.
#include "types/hkgpMesh.h"
#include <intrin.h>

extern "C" char hkgpMesh_setPlane_401f0(long long, void*, void*, void*, void*, char);  // 1411401f0

extern "C" char sub_141140440(hkgpMesh* self, long long* triangle /* src: GUESS (medium) */, __m128* plane /* src: GUESS (medium) */, char check) {
    return hkgpMesh_setPlane_401f0((long long)self, (void*)(triangle[2] + 0x20), (void*)(triangle[3] + 0x20), (void*)(triangle[4] + 0x20), plane, check);
}
