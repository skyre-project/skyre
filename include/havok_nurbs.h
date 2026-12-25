// havok_nurbs.h -- B-spline curves (hkaNURBS): a curve of some degree is given by its knots and its control points.
// Names src: FO4_PDB (hkaNURBS::CurvePoint, UpdateFit) and GUESS (confidence: high) for the rest (what the code does)
#pragma once
#include "types/_hk.h"

namespace havok {
using Knots = clib::hkArrayOf<float>;
using Points = clib::hkArrayOf<clib::hkVector4f>;
}  // namespace havok

extern "C" clib::hkVector4f* times_double_const_hkaNURBS_ControlPoint(clib::hkVector4f* result, float factor, const clib::hkVector4f* vector);  // 140cb83b0: factor * vector
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_add(clib::hkVector4f* self, const clib::hkVector4f* vector);  // 140cb1e90: +=
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_assign(clib::hkVector4f* self, const clib::hkVector4f* vector);  // 140cb1e70: =
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_minus(const clib::hkVector4f* a, clib::hkVector4f* result, const clib::hkVector4f* b);  // 140cb1fc0: a - b
extern "C" float hkaNURBS_ControlPoint_length(const clib::hkVector4f* vector);  // 140cb20b0: length
extern "C" float hkaNURBS_ControlPoint_Dist(const clib::hkVector4f* a, const clib::hkVector4f* b);  // 140cb2350: distance

// The span of the knots that holds the parameter.
extern "C" int hkaNURBS_FindSpan(int lastPoint, int degree, float parameter, const havok::Knots* knots);  // 140cb3230
// The degree + 1 basis functions that are not 0 in the span.
extern "C" void hkaNURBS_BasisFunctions(int span, float parameter, int degree, const havok::Knots* knots, float* basis);  // 140cb42a0
// The point of the curve at one parameter.
extern "C" clib::hkVector4f* hkaNURBS_CurvePoint_b3070(clib::hkVector4f* result, int lastPoint, int degree, const havok::Knots* knots,
                                           const havok::Points* controlPoints, float parameter);
// The parameter where the curve is nearest to a point: tries `numSamples` places, then improves the best one.
extern "C" float hkaNURBS_ProjectPoint(int lastPoint, int degree, const havok::Knots* knots, const havok::Points* controlPoints, const clib::hkVector4f* point,
                               int numSamples, int maxIterations, float distanceTolerance, float angleTolerance);
extern "C" clib::hkVector4f* hkaNURBS_ControlPoint_ctor(clib::hkVector4f* self, float x, float y, float z, float w);  // 140cb1e40: the constructor
// The basis functions of the span and their first `numDerivatives` derivatives: basis[derivative][function].
extern "C" void hkaNURBS_DersBasisFuns(int span, float parameter, int degree, int numDerivatives, const havok::Knots* knots, float (*basis)[4]);  // 140cb48e0
