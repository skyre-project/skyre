// name: hkpConvexShape::getMaximumProjection  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x3 of hkpShape; Havok's name for it; CommonLib: GetMaximumProjection)
// How far the shape reaches in a direction.
#include "havok_shapes.h"
#include "types/hkpConvexShape.h"

extern "C" float sub_140b376c0(const hkpConvexShape* self, const clib::hkVector4f* direction) {
    clib::hkVector4f vertex;
    havok::Calls(self).getSupportingVertexImpl(*direction, vertex);
    return hksimd::Dot3(hksimd::Vec(*direction), hksimd::Vec(vertex)) + self->radius;
}
