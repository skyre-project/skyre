// name: hkpConvexListShape::getSupportingVertexImpl  // src: HAVOK_SDK (vtable slot 0xe of hkpConvexListShape, declared by hkpConvexShape: void getSupportingVertexImpl(void* direction, hkpCdVertex* supportingVertexOut))
// The vertex of all children that lies farthest in a direction. Its number gets the number of the child as the higher byte.
#include "havok_shapes.h"
#include "types/hkpConvexListShape.h"

using namespace hksimd;

extern "C" void sub_140b452e0(const hkpConvexListShape* self, const clib::hkVector4f* direction, clib::hkVector4f* farthest) {
    float farthestDistance = -3.40282e+38f;  // HK_REAL_MAX
    int farthestChild = 0;
    for (int i = 0; i < self->childShapes.size; ++i) {
        clib::hkVector4f vertex;
        havok::Calls(self->childShapes.items[i]).getSupportingVertexImpl(*direction, vertex);
        const float distance = Dot3(Vec(*direction), Vec(vertex));
        if (distance > farthestDistance) {
            farthestDistance = distance;
            *farthest = vertex;
            farthestChild = i;
        }
    }
    const unsigned int idInChild = (uint16_t)havok::VertexId(*farthest);
    havok::VertexId(*farthest) = (idInChild + (farthestChild << 8)) | havok::kVertexIdTag;
}
