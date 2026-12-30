// name: hkpMoppDefaultAssembler_MustTerminate  // src: GUESS (confidence: low) (writes 1 when the node has fewer than 0x16 entries or a number is over a limit, else 0)
// sub_14112dae0: sets *result to 1 when the node's count at +0xC is below 22 or the value *limit is above the
// owner's threshold at +0x30, else to 0, and returns result.

namespace {
// the owner object; only its threshold at +0x30 is read; src: SHAPE (unk<offset>)
struct Struct_14112dae0_owner {
    unsigned char _pad_0[0x30];
    int maxDepth;  // 30  // src: GUESS (confidence: low) (threshold compared signed with *limit); name src: GUESS (low)
};
static_assert(sizeof(Struct_14112dae0_owner) == 0x34, "Struct_14112dae0_owner layout");

// the node being tested; only the signed count at +0xC is read; src: SHAPE (unk<offset>)
struct Struct_14112dae0_node {
    unsigned char _pad_0[0xC];
    int unkC;  // 0C  // src: GUESS (confidence: low) (compared signed against 0x16)
};
static_assert(sizeof(Struct_14112dae0_node) == 0x10, "Struct_14112dae0_node layout");
}

extern "C" unsigned char* sub_14112dae0(Struct_14112dae0_owner* owner /* src: GUESS (low) */,
                                        unsigned char* result /* src: GUESS (high) */,
                                        Struct_14112dae0_node* node /* src: GUESS (low) */,
                                        int* limit /* src: GUESS (low) */) {
    if (node->unkC < 0x16 || *limit > owner->maxDepth) {
        *result = 1;
        return result;
    }
    *result = 0;
    return result;
}
