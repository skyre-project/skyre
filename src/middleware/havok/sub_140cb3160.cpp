// name: hkaNURBS::CurvePoint  // src: FO4_PDB (hkaNURBS::CurvePoint, exact hash of the masked bytes, unique on both sides)
// The points of the curve at several parameters.
#include "havok_nurbs.h"

extern "C" void sub_140cb3160(int lastPoint, int degree, const havok::Knots* knots, const havok::Points* controlPoints, int lastParameter,
                              const clib::hkArrayOf<float>* parameters, havok::Points* points) {
    for (int i = 0; i <= lastParameter; ++i) {
        clib::hkVector4f point;
        const clib::hkVector4f* onCurve = hkaNURBS_CurvePoint_b3070(&point, lastPoint, degree, knots, controlPoints, parameters->items[i]);
        hkaNURBS_ControlPoint_assign(&points->items[i], onCurve);
    }
}
