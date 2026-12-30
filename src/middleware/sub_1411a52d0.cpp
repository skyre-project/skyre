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

    unk10 = (Struct_1411a4f30*)node->rightChild;
    nodeLink = (long long**)&node->rightChild;
    if (unk10 || (unk10 = (Struct_1411a4f30*)node->leftChild, nodeLink = (long long**)&node->leftChild, (long long*)unk10)) {
        while (1) {
            childNode = (long long*)unk10->rightChild;
            childLink = (long long**)&unk10->rightChild;
            if (!childNode) {
                childNode = (long long*)unk10->leftChild;
                childLink = (long long**)&unk10->leftChild;
                if (!childNode)
                    break;
            }
            nodeLink = childLink;
            unk10 = (Struct_1411a4f30*)childNode;
        }
        *nodeLink = 0;
    }
    unk00 = (Struct_1411a52d0_v7*)node->parent;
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
            unk10->parent = unk00;
            leftChild = (Struct_1411a4f30*)node->leftChild;
            if (leftChild) {
                unk10->leftChild = leftChild;
                leftChild->parent = unk10;
            }
            rightChild = (Struct_1411a52d0*)node->rightChild;
            if (rightChild) {
                unk10->rightChild = rightChild;
                rightChild->unk00 = unk10;
            }
        }
    }
    node->rightChild = 0;
    node->leftChild = 0;
    node->parent = 0;
}
