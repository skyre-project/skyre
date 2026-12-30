// BSTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreeNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTreeNode.cpp.
#include "types/BSTreeNode.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSTreeNode;

namespace {
// Struct_1414e8c40_pDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e8c40_pDest {
    unsigned char _pad_0[0x170];
    unsigned int distanceBetweenLODTrees;                // 170  src: GUESS (low) (field of BSTreeNode)
    unsigned int branchAnimationRangeStart;                // 174  src: GUESS (low) (field of BSTreeNode)
    unsigned int numBranchesToAnimate;                // 178  src: GUESS (low) (field of BSTreeNode)
};
static_assert(sizeof(Struct_1414e8c40_pDest) == 0x17C, "Struct_1414e8c40_pDest layout");
}
extern "C" char sub_1414e8810(BSTreeNode*, BSTreeNode*, void*);
extern "C" char BSTArray_BSTreeBone_Assign(void* dst, void* src);  // 1414e9930
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" BSTreeNode* BSTreeNode_ctor_e9100(void* self);
// 1414e9100
namespace {
struct Node {
    char d[0x1b8];
    static void* operator new(size_t n) throw() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    Node() {
        BSTreeNode_ctor_e9100(this);
    }
};
}

// sub_1414e8c40  name: BSTreeNode::CopyMembers  // src: FO4_PDB (BSTreeNode::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
unsigned int BSTreeNode::CopyMembers(char* pDest /* name src: FO4_PDB */, long long arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1414e8c40);
    // base-class copy runs first, then the per-field copies below
    ((void (*)(char*, char*, long long))sub_1414e8810)((char*)this, pDest, arCloneData);
    BSTArray_BSTreeBone_Assign(&this->trunkBones, pDest + 0x188);
    BSTArray_BSTreeBone_Assign(&this->branchBones, pDest + 0x1a0);
    ((Struct_1414e8c40_pDest*)pDest)->distanceBetweenLODTrees = this->distanceBetweenLODTrees;
    ((Struct_1414e8c40_pDest*)pDest)->branchAnimationRangeStart = this->branchAnimationRangeStart;
    unsigned int fieldValue = this->numBranchesToAnimate;  // src: GUESS (low)
    ((Struct_1414e8c40_pDest*)pDest)->numBranchesToAnimate = fieldValue;
    return fieldValue;  // src: GUESS (low)
}

// sub_1414e98d0  name: BSTreeNode::Create  // src: GUESS (confidence: medium) (size 0x1b8 alloc plus ctor chain)
// sub_1414e98d0 -- BSTreeNode create fn (size 0x1b8): allocates and runs the full constructor chain.
// Modelled as a class-scope MemoryManager operator new + user ctor (null-checked) so the -2 EH frame /
// allocator spill of retail is reproduced.
// static
void* BSTreeNode::Create_1414e98d0() {
    SKD_FN(1414e98d0);
    return new Node();
}
