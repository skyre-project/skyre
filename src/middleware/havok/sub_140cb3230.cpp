// name: hkaNURBS::FindSpan  // src: FO4_PDB (hkaNURBS::FindSpan, matching code)
// The span of the knots that holds a parameter, by halving. The end of the curve belongs to the last span.
#include "havok_nurbs.h"

extern "C" int sub_140cb3230(int lastPoint, int degree, float parameter, const havok::Knots* knots) {
    if (parameter == knots->items[lastPoint + 1])
        return lastPoint;
    int low = degree;
    int high = lastPoint + 1;
    for (;;) {
        const int middle = (low + high) / 2;
        if (parameter < knots->items[middle])
            high = middle;
        else if (parameter >= knots->items[middle + 1])
            low = middle;
        else
            return middle;
    }
}
