// name: NiPoint3::UnitizeVectors  // src: LE_MAP (?UnitizeVectors@NiPoint3@@SAXPAV1@II@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f059e0: meant to bring an array of vectors to length 1 with a table of inverse square roots. The table value is
// never used: each vector is divided by its squared length, which is only right for vectors that already have length 1.
#include "ni_math.h"

extern "C" void sub_140f059e0(ni_math::Point3* vectors /* src: GUESS (high) */, unsigned count /* src: GUESS (high) */, unsigned stride /* src: GUESS (high) */) {
    // Retail indexes the table with a variable it never set (a stack slot of the caller): when that happens to be 0 all
    // vectors become zero, with any other value they come out as here.
    using namespace ni_math;
    for (unsigned i = 0; i < count; ++i) {
        *vectors = *vectors * (1.0f / Dot(*vectors, *vectors));
        vectors = (Point3*)((char*)vectors + stride);
    }
}
