// BSTempNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempNode.h
#include "types/BSTempNode.h"
#include "global_names.h"  // global names
struct NiNode;
struct Node;
extern "C" void NiNode_dtor_e19d0(NiNode* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a6b480[];

// sub_140fd9270  name: BSTempNode::`scalar deleting destructor'  // src: LE_MAP (??_GBSTempNode@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTempNode; was: BSTempNode::~BSTempNode (src: FNV_XBOX_PDB))
// sub_140fd9270: Destroys the object; the caller's flag says whether its memory is freed too.
BSTempNode* BSTempNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140fd9270);
    *(void**)this = BSTempNode_vftable;
    NiNode_dtor_e19d0(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x130);
    return this;
}
