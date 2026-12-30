#include "skd_ints.h"
// name: FuncTreeItem::Visit<FuncStatsVisitor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.929; declared void FuncTreeItem::Visit<FuncStatsVisitor>(FuncStatsVisitor &)const)
// Recursive tree walk: calls sub_140debb00 on the node, then recurses into each child at +0x30 (count +0x38).

namespace {
// Struct_140de6330_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6330_ctx {
    void* userData;                        // 00  src: GUESS (medium)
    void* visitor;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de6330_ctx) == 0x10, "Struct_140de6330_ctx layout");
}

namespace {
// Struct_140de6330_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de6330_node {
    unsigned char _pad_0[0x10];
    void* nodeData;                        // 10  src: GUESS (medium)
    int startDepth;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    int endDepth;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de6330_node) == 0x40, "Struct_140de6330_node layout");
}
extern "C" long long GFxAmpViewStats_UpdateStats(void* visitor /* src: GUESS (low) */, void* nodeData /* src: GUESS (low) */, unsigned int depth /* src: GUESS (low) */, void* userData /* src: GUESS (low) */);  // 140debb00
extern "C" long long sub_140de6330(Struct_140de6330_node* node /* src: GUESS (medium) */, Struct_140de6330_ctx* ctx /* src: GUESS (low) */);
extern "C" long long sub_140de6330(Struct_140de6330_node* node /* src: GUESS (low) */, Struct_140de6330_ctx* ctx /* src: GUESS (low) */) {
    long long ret = GFxAmpViewStats_UpdateStats(ctx->visitor, node->nodeData,  // src: GUESS (low) visit result
                                  node->endDepth - node->startDepth,
                                  ctx->userData);
    u64 idx;  // src: GUESS (medium) child loop index
    for (idx = 0; idx < node->childCount; ++idx)
        ret = sub_140de6330(((Struct_140de6330_node**)node->children)[idx], ctx);  // src: GUESS (low) [retyped node->children -> Struct_140de6330_node: GUESS (confidence: low), read off the code]
    return ret;  // src: GUESS (low)
}
