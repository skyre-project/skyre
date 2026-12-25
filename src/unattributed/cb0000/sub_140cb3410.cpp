// name: hkaNURBS::DegreeElevateCurve  // src: GUESS (confidence: high) (hkaNURBS::D..., matching code, ; GlobalCurveApproxErrBnd raises the degree of a curve with it)
// Raises the degree of a curve and leaves its shape as it is: takes one piece after the other out of the curve, raises its degree by itself
// and puts it into the new curve, whose knots that aren't needed between two pieces it takes out at once.
#include "havok_nurbs_curve.h"

using clib::hkVector4f;
using havok::Knots;
using havok::Points;

extern "C" int hkaNURBS_Bin(int count, int chosen);  // 140cb7990: binomialCoefficient
extern "C" int hkaNURBS_CountDistinctKnots(const Knots* knots, int lastKnot);  // 140cb6760: CountDistinctKnots
extern "C" void sub_140cb9310(Knots* self, Knots* other);  // hkArray::swap
extern "C" void sub_140cb9340(Points* self, Points* other);  // hkArray::swap

namespace {
constexpr int kMaxOrder = 4;

// self = (1 - part) * before + part * after
__forceinline void Mix(hkVector4f* self, float part, const hkVector4f* before, const hkVector4f* after) {
    hkVector4f a, b, sum;
    const hkVector4f* first = times_double_const_hkaNURBS_ControlPoint(&a, 1.0f - part, before);
    hkaNURBS_ControlPoint_assign(self, hkaNURBS_ControlPoint_plus(times_double_const_hkaNURBS_ControlPoint(&b, part, after), &sum, first));
}
__forceinline int Larger(int a, int b) { return a > b ? a : b; }
__forceinline int Smaller(int a, int b) { return a < b ? a : b; }

// How much of each control point of a piece goes into the ones of the higher degree.
__forceinline void SetFactors(float (&factors)[kMaxOrder][kMaxOrder], int degree, int times) {
    const int newDegree = degree + times;
    const int half = newDegree / 2;
    factors[newDegree][degree] = 1.0f;
    factors[0][0] = 1.0f;
    for (int i = 1; i <= half; ++i) {
        const float inverse = 1.0f / (float)hkaNURBS_Bin(newDegree, i);
        for (int k = Larger(0, i - times); k <= Smaller(degree, i); ++k) {
            const float part = (float)hkaNURBS_Bin(degree, k) * inverse;
            factors[i][k] = part * (float)hkaNURBS_Bin(times, i - k);
        }
    }
    for (int i = half + 1; i < newDegree; ++i)
        for (int k = Larger(0, i - times); k <= Smaller(degree, i); ++k) factors[i][k] = factors[newDegree - i][degree - k];
}
}

extern "C" void sub_140cb3410(int* lastControlPoint, int degree, Knots* knots, Points* controlPoints, int times) {
    const int lastPoint = *lastControlPoint;
    const int lastKnot = lastPoint + degree + 1;
    if (!times)
        return;
    const int newDegree = degree + times;
    float factors[kMaxOrder][kMaxOrder];
    havok::NurbsPoint piece[kMaxOrder];  // the control points of the piece
    havok::NurbsPoint newPiece[kMaxOrder];  // the same with the higher degree
    havok::NurbsPoint nextPiece[kMaxOrder];  // the first ones of the next piece
    const int newLastPoint = (hkaNURBS_CountDistinctKnots(knots, lastKnot) - 1) * times + lastPoint;

    Knots newKnots;
    const int newKnotCount = newLastPoint + degree + times + 2;
    havok::InitArray(newKnots);
    if (newKnotCount) {
        int bytes = newKnotCount * (int)sizeof(float);
        newKnots.items = (float*)havok::ContainerHeap()->bufAlloc(&bytes);
        if (bytes / (int)sizeof(float))
            newKnots.capacityAndFlags = bytes / (int)sizeof(float);
    }
    newKnots.size = newKnotCount;
    Points newPoints;
    const int newPointCount = newLastPoint + 1;
    havok::InitArray(newPoints);
    if (newPointCount) {
        int bytes = newPointCount * (int)sizeof(hkVector4f);
        newPoints.items = (hkVector4f*)havok::ContainerHeap()->bufAlloc(&bytes);
        if (bytes / (int)sizeof(hkVector4f))
            newPoints.capacityAndFlags = bytes / (int)sizeof(hkVector4f);
    }
    newPoints.size = newPointCount;
    for (int i = 0; i < newPointCount; ++i) hkaNURBS_ControlPoint_ctor(&newPoints.items[i], 0.0f, 0.0f, 0.0f, 0.0f);

    SetFactors(factors, degree, times);

    // From the knot a to the knot b is one piece; its values are start and end.
    float start = knots->items[0];
    hkaNURBS_ControlPoint_assign(&newPoints.items[0], &controlPoints->items[0]);
    for (int i = 0; i <= newDegree; ++i) newKnots.items[i] = start;
    for (int i = 0; i <= degree; ++i) hkaNURBS_ControlPoint_assign(&piece[i], &controlPoints->items[i]);
    int nextKnot = newDegree + 1;
    int nextPoint = 1;
    int inserted = -1;  // how often a knot had to be put in to get the piece
    int a = degree;
    for (int b = degree + 1; b < lastKnot;) {
        const int firstOfGroup = b;
        while (b < lastKnot && knots->items[b] == knots->items[b + 1]) ++b;
        const int multiplicity = b - firstOfGroup + 1;
        const float end = knots->items[b];
        const int insertedBefore = inserted;
        inserted = degree - multiplicity;
        const int first = insertedBefore > 0 ? (insertedBefore + 2) / 2 : 1;
        const int last = inserted > 0 ? newDegree - (inserted + 1) / 2 : newDegree;

        // Puts the knot at the end in until the piece is one for itself.
        if (inserted > 0) {
            const float width = end - start;
            float parts[kMaxOrder];
            for (int k = degree; k > multiplicity; --k) parts[k - multiplicity - 1] = width / (knots->items[a + k] - start);
            for (int i = 1; i <= inserted; ++i) {
                const int lowest = multiplicity + i;
                for (int k = degree; k >= lowest; --k) Mix(&piece[k], parts[k - lowest], &piece[k - 1], &piece[k]);
                hkaNURBS_ControlPoint_assign(&nextPiece[inserted - i], &piece[degree]);
            }
        }
        for (int i = first; i <= newDegree; ++i) {
            hkVector4f zero;
            hkaNURBS_ControlPoint_assign(&newPiece[i], hkaNURBS_ControlPoint_ctor(&zero, 0.0f, 0.0f, 0.0f, 0.0f));
            for (int k = Larger(0, i - times); k <= Smaller(degree, i); ++k) {
                hkVector4f share, sum;
                hkaNURBS_ControlPoint_assign(&newPiece[i], hkaNURBS_ControlPoint_plus(&newPiece[i], &sum, times_double_const_hkaNURBS_ControlPoint(&share, factors[i][k], &piece[k])));
            }
        }

        // Takes the knot at the start out again as often as it was put in.
        if (insertedBefore > 1) {
            const float inverse = 1.0f / (end - start);
            const float partAtStart = (end - newKnots.items[nextKnot - 1]) * inverse;
            for (int removal = 1; removal < insertedBefore; ++removal) {
                int i = nextKnot - 1 - removal, k = nextKnot - 1 + removal;
                for (int inPiece = removal; k - i > removal; ++i, --k, --inPiece) {
                    if (i < nextPoint) {
                        const float part = (end - newKnots.items[i]) / (start - newKnots.items[i]);
                        Mix(&newPoints.items[i], part, &newPoints.items[i - 1], &newPoints.items[i]);
                    }
                    if (k >= first) {
                        const bool isInCurve = k - removal <= nextKnot - newDegree + insertedBefore;
                        const float part = isInCurve ? (end - newKnots.items[k - removal]) * inverse : partAtStart;
                        Mix(&newPiece[inPiece], part, &newPiece[inPiece + 1], &newPiece[inPiece]);
                    }
                }
            }
        }

        if (a != degree)
            for (int i = 0; i < newDegree - insertedBefore; ++i) newKnots.items[nextKnot++] = start;
        for (int i = first; i <= last; ++i) hkaNURBS_ControlPoint_assign(&newPoints.items[nextPoint++], &newPiece[i]);
        if (b < lastKnot) {
            for (int i = 0; i < inserted; ++i) hkaNURBS_ControlPoint_assign(&piece[i], &nextPiece[i]);
            for (int i = inserted; i <= degree; ++i) hkaNURBS_ControlPoint_assign(&piece[i], &controlPoints->items[b - degree + i]);
            a = b;
            ++b;
            start = end;
        } else {
            for (int i = 0; i <= newDegree; ++i) newKnots.items[nextKnot + i] = end;
        }
    }

    sub_140cb9340(controlPoints, &newPoints);
    sub_140cb9310(&newKnots, knots);
    *lastControlPoint = newLastPoint;
    havok::FreeArray<sizeof(hkVector4f)>(newPoints);
    havok::FreeArray<sizeof(float)>(newKnots);
}
