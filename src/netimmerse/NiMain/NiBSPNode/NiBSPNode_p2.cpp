// NiBSPNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSPNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSPNode.cpp.
#include "types/NiNode.h"
#include "types/NiBSPNode.h"
#include "types/NiCloningProcess.h"
struct NiNode;
// sub_140f108a0: destructor-tail helper; runs member cleanup, optionally sized-frees self (0x148), returns self.
struct Node;
extern "C" void NiNode_dtor_e19d0(NiNode* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f10240  name: NiBSPNode::CopyMembers  // src: FO4_PDB (order: between 140f0ff00 and 140f102a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 80, here 80)
void NiBSPNode::CopyMembers(NiBSPNode* dst /* src: GUESS (high) */, NiCloningProcess* ctx /* src: GUESS (medium) */) {
    SKD_FN(140f10240);
    this->NiNode::CopyMembers(dst, ctx);
    // Fields at 0x128-0x134 are copied as raw 32-bit words, not as floats, so the copy stays integer moves.
    dst->modelPlaneNormal.x = this->modelPlaneNormal.x;
    dst->modelPlaneNormal.y = this->modelPlaneNormal.y;
    dst->modelPlaneNormal.z = this->modelPlaneNormal.z;
    dst->modelPlaneConstant = this->modelPlaneConstant;
}

// sub_140f108a0  name: NiBSPNode::`scalar deleting destructor'  // src: LE_MAP (??_GNiBSPNode@@UAEPAXI@Z, matched by vtable slot 0x0 of NiBSPNode; was: NiBSPNode::~NiBSPNode (src: FNV_XBOX_PDB))
// sub_140f108a0: destructor-tail helper; runs member cleanup, optionally sized-frees self (0x148), returns self.
NiBSPNode* NiBSPNode::DeletingDtor(unsigned int flags) {
    SKD_FN(140f108a0);
    Node* self = (Node*)this;
    NiNode_dtor_e19d0((NiNode*)self);
    if (flags & 1)
        operator_delete_sized(self, 0x148);
    return (NiBSPNode*)self;
}
