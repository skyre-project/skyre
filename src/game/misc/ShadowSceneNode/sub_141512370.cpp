// name: ShadowSceneNode::CompareLightPriority  // src: GUESS (confidence: medium) (qsort comparator on light+0x10 floats, descending, used by CollectAndDispatch)
#include "skd_ints.h"
// sub_141512370: qsort comparator for the shadow-light pointer list built by sub_14150e860 -- orders the lights
// by the float at light+0x10, largest first (returns -1 when a > b, 1 when a < b, 0 when equal / unordered).

extern "C" int sub_141512370(const u64* a, const u64* b) {
    float fa = *(const float*)((const char* const)(*a) + 0x10);
    float fb = *(const float*)((const char* const)(*b) + 0x10);
    if (fa > fb) return -1;
    return fb > fa;
}
