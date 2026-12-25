// name: hkpMeshShape::getFirstKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpFastMeshShape, hkpMeshShape, hkpStorageMeshShape; the class has there hkpMeshShape::getFirstKey there (same slot count); `this` is the subobject at that offset)
// The key of the first triangle that has an area; no key if the mesh is empty.
#include "havok_shapes.h"
#include "types/hkpMeshShape.h"
#include "global_names.h"  // global names

extern "C" const float DAT_1420c2d38;  // hkpConvexShape's tolerance for degenerate triangles, 1e-7
extern "C" bool* hkpTriangleUtil_isDegenerate(bool* result, const clib::hkVector4f* a, const clib::hkVector4f* b, const clib::hkVector4f* c, float tolerance);  // 140b3e920: isDegenerate

// `self` is the shape container inside the mesh.
extern "C" unsigned int sub_140c561d0(const hkpShapeContainer* self) {
    const auto& container = *(const havok::ContainerCalls*)self;
    if (static_cast<const hkpMeshShape&>(*self).subparts.size == 0) return havok::kNoShapeKey;

    alignas(16) char buffer[havok::kShapeBufferSize];
    const auto* triangle = (const havok::TriangleShape*)container.getChildShape(0, buffer);
    bool isDegenerate;
    if (*hkpTriangleUtil_isDegenerate(&isDegenerate, &triangle->vertices[0], &triangle->vertices[1], &triangle->vertices[2], hkDefaultTriangleDegeneracyTolerance))
        return container.getNextKey(0);
    return 0;
}
