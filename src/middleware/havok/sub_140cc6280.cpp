// name: GetSupportingVertex  // src: GUESS (confidence: high) (the support point of the difference of two shapes, as collision algorithms use it)
// The vertex of shape A minus shape B that lies farthest in a direction, with the two vertices it is made of.
#include "havok_shapes.h"

namespace {
struct ShapePair {  // the begin of the collision algorithm's state
    clib::hkTransformf aFromB;          // 00
    unsigned char unk40[0x18];          // 40
    const hkpShape* shapeA;             // 58
    const hkpShape* shapeB;             // 60
};
struct SupportingVertex {
    clib::hkVector4f difference;        // 00
    clib::hkVector4f vertexA;           // 10
    clib::hkVector4f vertexB;           // 20  in the space of B
};
static_assert(offsetof(ShapePair, shapeA) == 0x58 && sizeof(SupportingVertex) == 0x30, "ShapePair layout");
}  // namespace

extern "C" void sub_140cc6280(const ShapePair* pair, const clib::hkVector4f* direction, SupportingVertex* result) {
    using namespace hksimd;
    havok::Calls(pair->shapeA).getSupportingVertexImpl(*direction, result->vertexA);

    clib::hkVector4f directionInB;
    Vec(directionInB) = RotateInverse((const __m128*)&pair->aFromB, Negate(Vec(*direction)));
    havok::Calls(pair->shapeB).getSupportingVertexImpl(directionInB, result->vertexB);

    Vec(result->difference) = _mm_sub_ps(Vec(result->vertexA), TransformPoint(pair->aFromB, Vec(result->vertexB)));
}
