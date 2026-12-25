// name: hkpConvexTransformShape::getSupportingVertexImpl  // src: HAVOK_SDK (vtable slot 0xe of hkpConvexTransformShape, declared by hkpConvexShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingVertex))
// The vertex of a transformed shape that lies furthest in a direction: asks the child shape in its own space and transforms
// the answer. The fourth number of a vertex is its ID and stays.
#include <stddef.h>
#include "havok_simd.h"

using namespace hksimd;

struct ConvexShape;
struct ConvexShapeVtbl {
    void* unk00[14];
    void (*getSupportingVertexImpl)(ConvexShape* self, const __m128* direction, __m128* vertex);  // 70
};
struct ConvexShape {
    const ConvexShapeVtbl* vtbl;
};
struct ConvexTransformShape {
    char unk00[0x30];
    ConvexShape* child;  // 30
    char unk38[8];
    clib::hkTransformf transform;  // 40  child to shape
};
static_assert(offsetof(ConvexTransformShape, transform) == 0x40, "ConvexTransformShape layout");

extern "C" void sub_140b41920(const ConvexTransformShape* self, const __m128* direction, __m128* supportingVertex) {
    const __m128 childDirection = RotateInverse(self->transform.rotation, *direction);
    __m128 vertex;
    self->child->vtbl->getSupportingVertexImpl(self->child, &childDirection, &vertex);
    *supportingVertex = WithW(TransformPoint(self->transform, vertex), vertex);
}
