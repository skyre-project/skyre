// name: hkaNURBS::CountDistinctKnots  // src: GUESS (confidence: high) (what it does; the function that raises the degree of all knots calls it)
// How many different values the knots up to one have.
#include "havok_nurbs.h"

extern "C" int sub_140cb6760(const havok::Knots* knots, int lastKnot) {
    int changes = 0;
    for (int i = 0; i < lastKnot; ++i) changes += knots->items[i] != knots->items[i + 1];
    return changes + 1;
}
