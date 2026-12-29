#include "skd_ints.h"
// name: FuncTreeItem::Visit<FuncStatsVisitor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared void FuncTreeItem::Visit<FuncStatsVisitor>(FuncStatsVisitor &)const)
// Recursive tree walk: calls sub_140debb00 on the node, then recurses into each child at +0x30 (count +0x38).

namespace {
// Struct_140de6330_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6330_ctx {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140de6330_ctx) == 0x10, "Struct_140de6330_ctx layout");
}

namespace {
// Struct_140de6330_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6330_node {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    int unk20;  // 20
    unsigned char _pad_24[0xC];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140de6330_node) == 0x40, "Struct_140de6330_node layout");
}
extern "C" long long GFxAmpViewStats_UpdateStats(void* visitor /* src: GUESS (low) */, void* nodeData /* src: GUESS (low) */, unsigned int depth /* src: GUESS (low) */, void* userData /* src: GUESS (low) */);  // 140debb00
extern "C" long long sub_140de6330(Struct_140de6330_node* node /* src: GUESS (medium) */, Struct_140de6330_ctx* ctx /* src: GUESS (low) */);
extern "C" long long sub_140de6330(Struct_140de6330_node* node /* src: GUESS (low) */, Struct_140de6330_ctx* ctx /* src: GUESS (low) */) {
    long long ret = GFxAmpViewStats_UpdateStats(ctx->unk08, node->unk10,  // src: GUESS (low) visit result
                                  node->unk20 - node->unk18,
                                  ctx->unk00);
    u64 idx;  // src: GUESS (medium) child loop index
    for (idx = 0; idx < node->unk38; ++idx)
        ret = sub_140de6330(((Struct_140de6330_node**)node->unk30)[idx], ctx);  // src: GUESS (low) [retyped node->unk30 -> Struct_140de6330_node: GUESS (confidence: low), read off the code]
    return ret;  // src: GUESS (low)
}
