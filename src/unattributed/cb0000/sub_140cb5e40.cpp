// name: hkaNURBS::RemoveCurveKnot  // src: LE_MAP (?RemoveCurveKnot@hkaNURBS@@CAHHHAAV?$hkArray@MUhkContainerHeapAllocator@@@@AAV?$hkArray@VPoint@hkaNURBS@@UhkContainerHeapAllocator@@@@MHHHM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Takes a knot out of a curve, as often as asked for and as long as the curve stays within the tolerance. Returns how often it did.
// The control points around the knot are worked out from both ends; where the two meet tells how far the curve would move.
#include "havok_nurbs_curve.h"

using clib::hkVector4f;

extern "C" int sub_140cb5e40(int lastPoint, int degree, havok::Knots* knots, havok::Points* controlPoints, float parameter, int knotIndex, int multiplicity, int times,
                             float tolerance) {
    constexpr int kMaxDegree = 3;
    const int order = degree + 1;
    const int lastKnot = lastPoint + degree + 1;
    const int firstOut = (2 * knotIndex - degree - multiplicity) / 2;
    int first = knotIndex - degree;
    int last = knotIndex - multiplicity;
    havok::NurbsPoint moved[2 * kMaxDegree + 1];
    int removed = 0;
    for (; removed < times; ++removed, --first, ++last) {
        const int offset = first - 1;  // moved[0] stands for this control point
        const hkVector4f* const points = controlPoints->items;
        hkaNURBS_ControlPoint_assign(&moved[0], &points[offset]);
        hkaNURBS_ControlPoint_assign(&moved[last + 1 - offset], &controlPoints->items[last + 1]);
        int i = first, movedI = 1;
        int k = last, movedK = last - offset;
        for (; k - i > removed; ++i, ++movedI, --k, --movedK) {
            const float* const u = knots->items;
            const float partI = (parameter - u[i]) / (u[i + order + removed] - u[i]);
            const float partK = (parameter - u[k - removed]) / (u[k + order] - u[k - removed]);
            hkVector4f a, b, c;
            hkaNURBS_ControlPoint_assign(&moved[movedI], hkaNURBS_ControlPoint_operator_b2040(hkaNURBS_ControlPoint_minus(&points[i], &b, times_double_const_hkaNURBS_ControlPoint(&a, 1.0f - partI, &moved[movedI - 1])), &c, partI));
            hkVector4f d, e, f;
            hkaNURBS_ControlPoint_assign(&moved[movedK], hkaNURBS_ControlPoint_operator_b2040(hkaNURBS_ControlPoint_minus(&points[k], &e, times_double_const_hkaNURBS_ControlPoint(&d, partK, &moved[movedK + 1])), &f, 1.0f - partK));
        }
        float distance;
        if (k - i < removed) {
            distance = hkaNURBS_Distance3D(&moved[movedI - 1], &moved[movedK + 1]);
        } else {
            const float* const u = knots->items;
            const float part = (parameter - u[i]) / (u[i + order + removed] - u[i]);
            hkVector4f a, b, sum;
            const hkVector4f* before = times_double_const_hkaNURBS_ControlPoint(&a, 1.0f - part, &moved[movedI - 1]);
            const hkVector4f* after = times_double_const_hkaNURBS_ControlPoint(&b, part, &moved[movedI + 1 + removed]);
            distance = hkaNURBS_Distance3D(&controlPoints->items[i], hkaNURBS_ControlPoint_plus(after, &sum, before));
        }
        if (distance > tolerance)
            break;
        for (i = first, k = last; k - i > removed; ++i, --k) {
            hkaNURBS_ControlPoint_assign(&controlPoints->items[i], &moved[i - offset]);
            hkaNURBS_ControlPoint_assign(&controlPoints->items[k], &moved[k - offset]);
        }
    }
    if (!removed)
        return 0;

    for (int i = knotIndex + 1; i <= lastKnot; ++i) knots->items[i - removed] = knots->items[i];
    int from = firstOut, to = firstOut;
    for (int i = 1; i < removed; ++i) {
        if (i & 1)
            ++from;
        else
            --to;
    }
    for (++from; from <= lastPoint; ++from, ++to) hkaNURBS_ControlPoint_assign(&controlPoints->items[to], &controlPoints->items[from]);
    // Retail shortens the arrays by what was asked for, not by what was removed; nobody asks for more than one.
    havok::SetPointCount(*controlPoints, controlPoints->size - times);
    havok::SetSize(*knots, knots->size - times);
    return removed;
}
