// name: hkaNURBS::UpdateFit  // src: FO4_PDB (hkaNURBS::UpdateFit, grow rv6 G1)
// Measures how far the curve is from the points it was made for. If wanted, the parameter of each point is first moved to
// the place where the curve is nearest to it.
#include "havok_nurbs.h"

extern "C" void sub_140cb7d60(int lastSample, const havok::Points* samples, int lastPoint, int degree, const havok::Knots* knots, const havok::Points* controlPoints,
                              clib::hkArrayOf<float>* errors, clib::hkArrayOf<float>* parameters, int numSearchSteps, int maxIterations,
                              float distanceTolerance, float angleTolerance, bool updateParameters) {
    for (int i = 0; i <= lastSample; ++i) {
        const float parameter = updateParameters ? hkaNURBS_ProjectPoint(lastPoint, degree, knots, controlPoints, &samples->items[i], numSearchSteps, maxIterations,
                                                                         distanceTolerance, angleTolerance)
                                                 : parameters->items[i];
        clib::hkVector4f onCurve;
        hkaNURBS_CurvePoint_b3070(&onCurve, lastPoint, degree, knots, controlPoints, parameter);
        parameters->items[i] = parameter;
        clib::hkVector4f difference;
        errors->items[i] = hkaNURBS_ControlPoint_length(hkaNURBS_ControlPoint_minus(&samples->items[i], &difference, &onCurve));
    }
}
