// name: SetLookupEntryValue  // src: GUESS (confidence: low) (looks up a pair via self+8, writes float at result+4, then registers the result in the self+0x70 lis)
// sub_14123e340: wraps sub_14123d240 pair lookup; on success stores float a5 at result+4 and calls sub_14123e2a0(this+0x70, result).
#include "types/BSPathSmootherPOVSearch.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14123e340_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e340_result {
    unsigned char _pad_0[0x4];
    float fitness;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e340_result) == 0x8, "Struct_14123e340_result layout");
}

// Opaque_14123e340_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14123e340_extra;

extern "C" int AStarSearch_GetOrCreateAStarNode(BSPathSmootherPOVSearch* self, unsigned long long, float f, void* pair, void* out);  // 14123d240
extern "C" void AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(void* p, void* obj);  // 14123e2a0

extern "C" __int64 sub_14123e340(BSPathSmootherPOVSearch* self /* src: GUESS (medium) */, unsigned __int64 key /* src: GUESS (low) */, Opaque_14123e340_extra* extra /* src: GUESS (low) */, float searchParam /* src: GUESS (low) */, float value /* src: GUESS (medium) */) {
    void* pairArgs[2];  // src: GUESS (medium) pair passed to sub_14123d240
    Struct_14123e340_result* result = 0;  // src: GUESS (medium) out value of lookup
    pairArgs[0] = &self->nodeHeap;
    pairArgs[1] = extra;
    int status = AStarSearch_GetOrCreateAStarNode(self, key, searchParam, pairArgs, &result);  // src: GUESS (medium) lookup status
    if (status) {
        if (status == 1)
            return (__int64)result;
        return 0;
    }
    __int64 found = (__int64)result;  // src: GUESS (medium) copy of lookup result
    result->fitness = value;
    AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(&self->searchQueueMaxFitness, result);
    return found;  // src: GUESS (low)
}
