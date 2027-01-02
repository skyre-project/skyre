// name: hkpMoppDefaultAssembler_MustTerminate  // src: GUESS (confidence: low) (writes 1 when the node has fewer than 0x16 entries or a number is over a limit, else 0)
// sub_14112dae0: sets *result to 1 when the node's count at +0xC is below 22 or the value *limit is above the
// owner's threshold at +0x30, else to 0, and returns result.
#include "types/hkpMoppDefaultAssembler.h"

namespace {
// the owner object; only its threshold at +0x30 is read; src: SHAPE (unk<offset>)

// the node being tested; only the signed count at +0xC is read; src: SHAPE (unk<offset>)
struct Struct_14112dae0_node {
    unsigned char _pad_0[0xC];
    int unkC;  // 0C  // src: GUESS (confidence: low) (compared signed against 0x16)
};
static_assert(sizeof(Struct_14112dae0_node) == 0x10, "Struct_14112dae0_node layout");
}

extern "C" unsigned char* sub_14112dae0(hkpMoppDefaultAssembler* owner /* src: GUESS (low) */,
                                        unsigned char* result /* src: GUESS (high) */,
                                        Struct_14112dae0_node* node /* src: GUESS (low) */,
                                        int* limit /* src: GUESS (low) */) {
    if (node->unkC < 0x16 || *limit > owner->unk30) {
        *result = 1;
        return result;
    }
    *result = 0;
    return result;
}
