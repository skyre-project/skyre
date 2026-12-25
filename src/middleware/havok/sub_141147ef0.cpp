// name: hkgpMesh::rayCast  // src: LE_MAP (?rayCast@hkgpMesh@@QBEMABVhkVector4@@0PAPAUTriangle@hkgpMeshBase@@@Z, matched by the vtables it references: hkgpMeshInternals::RayCaster)
// The first triangle that a ray from one point to another hits. Returns how far along the ray it is, 1 if nothing is in the way.
#include <stddef.h>
#include "havok_gp_mesh.h"

extern "C" char vtbl_141a991e0[];  // hkgpMeshInternals::RayCaster

namespace {
struct RayCaster {  // hkgpMeshInternals::RayCaster
    const void* vtbl;                      // 00
    unsigned char unk08[8];                // 08
    __m128 start;                          // 10
    __m128 direction;                      // 20
    const havok::GpTriangle* hitTriangle;  // 30
    float hitFraction;                     // 38
};
static_assert(offsetof(RayCaster, start) == 0x10 && offsetof(RayCaster, hitTriangle) == 0x30 && offsetof(RayCaster, hitFraction) == 0x38, "RayCaster layout");
}  // namespace

extern "C" void hkAabbTree_rayCast_3aa90(const void* tree, const __m128* from, const __m128* to, RayCaster* collector, float maxFraction);  // 14113aa90: hkAabbTree's ray cast

extern "C" float sub_141147ef0(const havok::GpMesh* self, const __m128* from, const __m128* to, const havok::GpTriangle** hitTriangle) {
    RayCaster caster;
    caster.vtbl = vtbl_141a991e0;
    caster.start = *from;
    caster.direction = _mm_sub_ps(*to, *from);
    caster.hitTriangle = nullptr;
    caster.hitFraction = 1.0f;
    hkAabbTree_rayCast_3aa90(self->triangleTree, from, to, &caster, 1.0f);
    if (hitTriangle) *hitTriangle = caster.hitTriangle;
    return caster.hitFraction;
}
