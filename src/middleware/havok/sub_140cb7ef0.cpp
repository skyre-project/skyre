// name: hkaNURBS::IsUnique  // src: FO4_PDB (hkaNURBS::IsUnique, matching code)
// Whether a knot is the last one with its value.
#include "havok_nurbs.h"

extern "C" bool* sub_140cb7ef0(bool* result, int index, const havok::Knots* knots, int lastIndex) {
    *result = index == lastIndex || knots->items[index + 1] != knots->items[index];
    return result;
}
