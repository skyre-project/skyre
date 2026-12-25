// name: hkaNURBS::LowerKnotMultiplicity  // src: GUESS (confidence: medium) (GlobalCurveApproxErrBnd undoes sub_140cb6970 with it)
// Takes one out of every group of equal knots. Returns how many different knots there are between the ends.
#include "havok_array_size.h"
#include "havok_nurbs.h"

extern "C" int sub_140cb6b40(havok::Knots* knots, int lastKnot) {
    int kept = 0;
    for (int i = 0; i < lastKnot; ++i)
        if (knots->items[i] == knots->items[i + 1])
            knots->items[kept++] = knots->items[i];
    knots->items[kept] = knots->items[lastKnot];
    havok::SetSize(*knots, kept + 1);
    return lastKnot - kept - 1;
}
