// name: hkKdTreeBuildingUtils::buildTree_FromCommand  // src: GUESS (confidence: medium) (calls buildTree with the fields of a command when it has primitives)
// Guarded forwarder: if a2->count (+0x14) > 0, forwards fields of a2 to sub_1411605e0.

namespace {
// Struct_1411606e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411606e0_a2 {
    void* treeOut;                        // 00  src: GUESS (medium)
    unsigned int treeOutSize;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    int numPrims;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0x4];
    unsigned int numEmptyNodes;                 // 1C  src: GUESS (medium)
    void* projectedEntries;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411606e0_a2) == 0x28, "Struct_1411606e0_a2 layout");
}
extern "C" void hkKdTreeBuildingUtils_buildTree(void* buffers, void* treeOut, void* projEntOut, unsigned treeOutSize, int numPrims, unsigned numAvailableEmptyNodes, void* maxDepthOut);  // 1411605e0

struct Opaque_1411606e0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_1411606e0(Opaque_1411606e0_a1* object /* src: GUESS (low) */, Struct_1411606e0_a2* buildCtx /* src: GUESS (medium) */) {
    int numPrims = buildCtx->numPrims;
    if (numPrims > 0)
        hkKdTreeBuildingUtils_buildTree(object, buildCtx->treeOut, buildCtx->projectedEntries, buildCtx->treeOutSize,
                                        numPrims, buildCtx->numEmptyNodes, &buildCtx->unk10);
}
