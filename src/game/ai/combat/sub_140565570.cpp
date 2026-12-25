// name: DispatchShapePairTest  // src: GUESS (confidence: medium) (indexes a 2D handler table by two shape type ids, then tail-jumps with the same args)
// sub_140565570: 2D dispatch (collision / intersection test by the two shapes' type ids): tail jump
// DAT_143204990[*a1][*a2] with rcx / rdx untouched (r8..r10 are scratch here, so the target takes 2 arguments).
// A leaf without unwind data (not in layout.csv); its callers are the game/ai/combat shape tests.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
typedef __int64 (*DispatchFn)(unsigned int*, unsigned int*);
}

extern "C" DispatchFn** DAT_143204990;

extern "C" __int64 sub_140565570(unsigned int* shapeA /* src: GUESS (medium) */, unsigned int* shapeB /* src: GUESS (medium) */) {
    // Each pointer leads to a shape type id; the table picks the handler for that pair.
    return g_pDispatchFn[*shapeA][*shapeB](shapeA, shapeB);
}
