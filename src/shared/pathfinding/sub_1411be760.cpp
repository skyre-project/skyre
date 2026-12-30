// name: PathingRequest::QueryTrailingSegment  // src: GUESS (confidence: low) (reads node count at +0xA0, indexes last node count-1 with 0x48 stride, flag-bit test at +0x2B adjust)
// Wrapper that sets up a query context from path state and calls sub_1411c74c0
#include <stdint.h>

namespace {
// Struct_1411be760_pathState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411be760_pathState {
    unsigned char _pad_0[0x90];
    void* nodes;  // 90  src: GUESS (low)
    unsigned char _pad_98[0x8];
    int nodeCount;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1411be760_pathState) == 0xA8, "Struct_1411be760_pathState layout");
}

namespace {
struct QueryParams {
    void* outPtr;
    char* state;
    int idx1;
    int idx2;
    float val;
    int pad;
};
}  // namespace

extern "C" uint64_t FKChain_SortAndApplyNodes(QueryParams* params);  // 1411c74c0

extern "C" uint64_t sub_1411be760(void* ctx /* src: GUESS (low) */, Struct_1411be760_pathState* pathState /* src: GUESS (medium) */, float val /* src: GUESS (medium) */, void* outRef /* src: GUESS (low) */) {
    (void)ctx;
    QueryParams params;  // src: GUESS (medium) (call context passed to sub_1411c74c0)
    int nodeCount = pathState->nodeCount;  // src: GUESS (medium) (path node count)
    params.outPtr = &outRef;
    char* nodes = (char*)pathState->nodes;  // src: GUESS (low)
    params.val = val;
    params.state = (char*)pathState;
    params.idx1 = nodeCount;
    int prev = nodeCount - 1;  // src: GUESS (medium)
    bool flag = (nodes[0x48ULL * (unsigned)prev + 0x2B] & 4) != 0;  // src: GUESS (low)
    params.idx2 = prev;
    if (flag) {
        params.idx1 = prev;
        params.idx2 = nodeCount - 2;
    }
    return FKChain_SortAndApplyNodes(&params);
}
