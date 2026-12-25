// name: hkaNURBS::RaiseKnotMultiplicity  // src: GUESS (confidence: medium) (GlobalCurveApproxErrBnd calls it before it fits a curve of the next degree)
// Doubles one of every group of equal knots, as a curve of the next degree needs it. Returns how many different knots there are between the ends.
#include "havok_array_size.h"
#include "havok_nurbs.h"

extern "C" int hkaNURBS_CountDistinctKnots(const havok::Knots* knots, int lastKnot);  // 140cb6760: CountDistinctKnots

extern "C" int sub_140cb6970(havok::Knots* knots, int lastKnot) {
    const int added = hkaNURBS_CountDistinctKnots(knots, lastKnot);
    int to = lastKnot + added;
    havok::SetSize(*knots, to + 1);
    for (int i = lastKnot; i > 0; --i) {
        if (knots->items[i] != knots->items[i - 1])
            knots->items[to--] = knots->items[i];
        knots->items[to--] = knots->items[i];
    }
    return added - 2;
}
