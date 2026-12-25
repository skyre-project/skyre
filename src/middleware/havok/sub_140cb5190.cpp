// name: hkaNURBS::ComputeKnotRemovalBound  // src: GUESS (confidence: high) (ComputeKnotRemovalBounds, sub_140cb6650, calls it for each knot)
// How far a curve would move without one of its knots: takes the knot out from both ends and compares what meets in the middle.
#include "havok_nurbs.h"

extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_operator_b2040(const clib::hkVector4f* vector, clib::hkVector4f* result, float divisor);  // 140cb2040: vector / divisor
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_plus(const clib::hkVector4f* a, clib::hkVector4f* result, const clib::hkVector4f* b);  // 140cb1f80: a + b
extern "C" float hkaNURBS_Distance3D(const clib::hkVector4f* a, const clib::hkVector4f* b);  // 140cb54d0: distance

namespace {
struct Point : clib::hkVector4f {
    __forceinline Point() { hkaNURBS_ControlPoint_ctor(this, 0.0f, 0.0f, 0.0f, 0.0f); }
};
}

extern "C" float sub_140cb5190(int /*lastPoint*/, int degree, const havok::Knots* knots, const havok::Points* controlPoints, float parameter, int knotIndex,
                               int multiplicity) {
    constexpr int kMaxDegree = 3;
    const int order = degree + 1;
    const float* const u = knots->items;
    const clib::hkVector4f* const points = controlPoints->items;
    Point moved[2 * kMaxDegree + 1];
    int last = knotIndex - multiplicity;
    int first = knotIndex - degree;
    const int offset = first - 1;
    hkaNURBS_ControlPoint_assign(&moved[0], &points[offset]);
    int movedLast = last - offset;
    hkaNURBS_ControlPoint_assign(&moved[movedLast + 1], &points[last + 1]);
    int movedFirst = 1;
    while (last - first > 0) {
        const float partFirst = (parameter - u[first]) / (u[first + order] - u[first]);
        const float partLast = (parameter - u[last]) / (u[last + order] - u[last]);
        clib::hkVector4f a, b, c;
        hkaNURBS_ControlPoint_assign(&moved[movedFirst],
                                     hkaNURBS_ControlPoint_operator_b2040(hkaNURBS_ControlPoint_minus(&points[first], &b, times_double_const_hkaNURBS_ControlPoint(&a, 1.0f - partFirst, &moved[movedFirst - 1])), &c, partFirst));
        clib::hkVector4f d, e, f;
        hkaNURBS_ControlPoint_assign(&moved[movedLast], hkaNURBS_ControlPoint_operator_b2040(hkaNURBS_ControlPoint_minus(&points[last], &e, times_double_const_hkaNURBS_ControlPoint(&d, partLast, &moved[movedLast + 1])), &f, 1.0f - partLast));
        ++first;
        ++movedFirst;
        --last;
        --movedLast;
    }
    if (last - first < 0)
        return hkaNURBS_Distance3D(&moved[movedFirst - 1], &moved[movedLast + 1]);
    const float part = (parameter - u[first]) / (u[first + order] - u[first]);
    clib::hkVector4f a, b, sum;
    const clib::hkVector4f* before = times_double_const_hkaNURBS_ControlPoint(&a, 1.0f - part, &moved[movedFirst - 1]);
    const clib::hkVector4f* after = times_double_const_hkaNURBS_ControlPoint(&b, part, &moved[movedFirst + 1]);
    return hkaNURBS_Distance3D(&points[first], hkaNURBS_ControlPoint_plus(after, &sum, before));
}
