// name: GRadixTree<GHeapTreeSeg, GHeapGranulator::SegTreeAccessor>::Remove  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714; declared void GRadixTree<GHeapTreeSeg,GHeapGranulator::SegTreeAccessor>::Remove(GHeapTreeSeg *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411a52d0: unlink tree node a2 (find in-order successor, splice it in, clear a2's links)
#include "types/Struct_1411a52d0.h"
#include "types/Struct_1411a4f30.h"

namespace {
// Struct_1411a52d0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a52d0_v7 {
    unsigned char _pad_0[0x8];
    void* leftChild;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411a52d0_v7) == 0x10, "Struct_1411a52d0_v7 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411a52d0(long long** self, Struct_1411a4f30* node) {
    Struct_1411a4f30* unk10;
    long long** nodeLink;
    long long* childNode;
    long long** childLink;
    Struct_1411a52d0_v7* unk00;
    long long parentOffset;
    Struct_1411a4f30* leftChild;
    Struct_1411a52d0* rightChild;

    unk10 = (Struct_1411a4f30*)node->unk10;
    nodeLink = (long long**)&node->unk10;
    if (unk10 || (unk10 = (Struct_1411a4f30*)node->unk08, nodeLink = (long long**)&node->unk08, (long long*)unk10)) {
        while (1) {
            childNode = (long long*)unk10->unk10;
            childLink = (long long**)&unk10->unk10;
            if (!childNode) {
                childNode = (long long*)unk10->unk08;
                childLink = (long long**)&unk10->unk08;
                if (!childNode)
                    break;
            }
            nodeLink = childLink;
            unk10 = (Struct_1411a4f30*)childNode;
        }
        *nodeLink = 0;
    }
    unk00 = (Struct_1411a52d0_v7*)node->unk00;
    if (unk00) {
        if ((long long*)node == *self) {
            *self = (long long*)unk10;
        } else {
            parentOffset = 8;
            if ((long long*)unk00->leftChild != (long long*)node)
                parentOffset = 0x10;
            *(long long*)(parentOffset + (long long)unk00) = (long long)unk10;
        }
        if (unk10) {
            unk10->unk00 = unk00;
            leftChild = (Struct_1411a4f30*)node->unk08;
            if (leftChild) {
                unk10->unk08 = leftChild;
                leftChild->unk00 = unk10;
            }
            rightChild = (Struct_1411a52d0*)node->unk10;
            if (rightChild) {
                unk10->unk10 = rightChild;
                rightChild->unk00 = unk10;
            }
        }
    }
    node->unk10 = 0;
    node->unk08 = 0;
    node->unk00 = 0;
}
