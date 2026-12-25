// name: hkpCompressedMeshShapeBuilder::splitGeometry  // src: GUESS (confidence: medium) (it calls the splitGeometry that the library declares with a direction and a middle, and finds both)
// Splits a geometry in halves across its longest side, in the middle of its box.
#include "havok_longest_axis.h"
#include "types/hkAabb.h"
#include "types/hkGeometry.h"

struct hkpCompressedMeshShapeBuilder;

extern "C" void ComputeAABBFromPoints(const clib::hkVector4f* points, int numPoints, hkAabb* aabb);  // 140aa7bb0: the box around points
extern "C" void hkpCompressedMeshShapeBuilder_splitGeometry_e8580(hkpCompressedMeshShapeBuilder* self, const hkGeometry* source, hkGeometry* firstHalf, hkGeometry* secondHalf, int direction,
                                                                  float middle, void* mapping);  // splitGeometry

extern "C" void sub_1410e8a60(hkpCompressedMeshShapeBuilder* self, const hkGeometry* source, hkGeometry* firstHalf, hkGeometry* secondHalf) {
    using namespace hksimd;
    hkAabb box;
    ComputeAABBFromPoints(source->vertices.items, source->vertices.size, &box);
    const int direction = havok::LongestAxis(_mm_sub_ps(Vec(box.max), Vec(box.min)));
    clib::hkVector4f middle;
    Vec(middle) = _mm_mul_ps(_mm_add_ps(Vec(box.max), Vec(box.min)), _mm_set1_ps(0.5f));
    hkpCompressedMeshShapeBuilder_splitGeometry_e8580(self, source, firstHalf, secondHalf, direction, (&middle.x)[direction], nullptr);
}
