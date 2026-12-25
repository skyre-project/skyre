// havok_nurbs_curve.h -- what the functions that change a curve's knots share: points that start as 0 and arrays of them.
// Names src: GUESS (confidence: high) (what the code does)
#pragma once
#include "havok_array_size.h"
#include "havok_nurbs.h"

extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_operator_b2040(const clib::hkVector4f* vector, clib::hkVector4f* result, float divisor);  // 140cb2040: vector / divisor
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_plus(const clib::hkVector4f* a, clib::hkVector4f* result, const clib::hkVector4f* b);  // 140cb1f80: a + b
extern "C" float hkaNURBS_Distance3D(const clib::hkVector4f* a, const clib::hkVector4f* b);  // 140cb54d0: distance

namespace havok {

struct NurbsPoint : clib::hkVector4f {
    __forceinline NurbsPoint() { hkaNURBS_ControlPoint_ctor(this, 0.0f, 0.0f, 0.0f, 0.0f); }
};

// setSize; new points are 0.
__forceinline void SetPointCount(Points& points, int count) {
    const int before = points.size;
    const int capacity = points.capacityAndFlags & kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(ContainerHeap(), &points, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(clib::hkVector4f));
    for (int i = before; i < count; ++i) hkaNURBS_ControlPoint_ctor(&points.items[i], 0.0f, 0.0f, 0.0f, 0.0f);
    points.size = count;
}

}  // namespace havok
