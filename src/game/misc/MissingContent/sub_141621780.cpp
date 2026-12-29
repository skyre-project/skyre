// name: MissingContent::CompareThresholdToValue  // src: GUESS (confidence: low) (returns threshold >= sub_1416217b0self; the callee's meaning and the callers are unknown)
// sub_141621780: returns (float a2 >= sub_1416217b0()) as bool
#include "types/MissingContent.h"

extern "C" float MissingContent_GetMaxScrollOffset(MissingContent*);  // 1416217b0
extern "C" bool sub_141621780(MissingContent* self /* src: GUESS (medium) */, float threshold /* src: GUESS (low) */) {
    return threshold >= MissingContent_GetMaxScrollOffset(self);
}
