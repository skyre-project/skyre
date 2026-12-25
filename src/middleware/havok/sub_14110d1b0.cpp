// name: hkpSimpleMeshShape_CreateFromGeometry  // src: GUESS (confidence: medium) (makes a shape with the vertices and triangles of a hkGeometry)
// Makes a mesh shape from a geometry.
#include "havok_array_copy.h"
#include "types/hkGeometry.h"
#include "types/hkpSimpleMeshShape.h"
#include "global_names.h"  // global names

extern "C" const float DAT_1420c288c;  // hkConvexShapeDefaultRadius
extern "C" hkpSimpleMeshShape* hkpSimpleMeshShape_ctor(void* memory, float radius);  // 1411280c0: constructor

namespace {
struct Triangle {  // hkpSimpleMeshShape::Triangle and hkGeometry::Triangle begin with the same  src: HAVOK_SDK
    int corners[3];
    int unk0C;
};
}

extern "C" hkpSimpleMeshShape* sub_14110d1b0(const hkGeometry* geometry) {
    hkpSimpleMeshShape* shape = hkpSimpleMeshShape_ctor(havok::AllocateObject<sizeof(hkpSimpleMeshShape)>(), hkConvexShapeDefaultRadius);
    havok::AssignArray(shape->vertices, (const clib::hkArrayOf<clib::hkVector4f>&)geometry->vertices);

    const int count = geometry->triangles.size;
    const int capacity = shape->triangles.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(havok::ContainerHeap(), &shape->triangles, count < 2 * capacity ? 2 * capacity : count, sizeof(Triangle));
    shape->triangles.size = count;
    for (int i = 0; i < geometry->triangles.size; ++i) {
        const Triangle& from = ((const Triangle*)geometry->triangles.data)[i];
        Triangle& to = ((Triangle*)shape->triangles.data)[i];
        for (int k = 0; k < 3; ++k) to.corners[k] = from.corners[k];
    }
    return shape;
}
