// CombatBehaviorTreeWrapperNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeWrapperNode.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeWrapperNode.h"
#include <windows.h>
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14087c5f0  name: CombatBehaviorTreeWrapperNode::`scalar deleting destructor'  // src: LE_MAP (??_GCombatBehaviorTreeWrapperNode@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_14087c5f0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) calls sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeWrapperNode* CombatBehaviorTreeWrapperNode::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c5f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// Struct_1408755e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1408755e0_a {
    unsigned char _pad_0[0x28];
    void*** childNode;  // 28  src: GUESS (medium)
};
}

// sub_1408755e0  name: CombatBehaviorTreeWrapperNode::Enter  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 120 of 120 other sourced functions in this slot have the name)
void CombatBehaviorTreeWrapperNode::Enter_1408755e0(void* b) {
    SKD_FN(1408755e0);
    char* a = (char*)this;
    void*** o = ((Struct_1408755e0_a*)a)->childNode;
    ((void (*)(void*, void*))((const CombatBehaviorTreeNode_vtbl*)(*o))->Enter)(o, b);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140875600_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140875600_a {
    unsigned char _pad_0[0x28];
    void*** childNode;  // 28  src: GUESS (medium)
};
}

// sub_140875600  name: CombatBehaviorTreeWrapperNode::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
void CombatBehaviorTreeWrapperNode::Exit(void* b) {
    SKD_FN(140875600);
    char* a = (char*)this;
    void*** o = ((Struct_140875600_a*)a)->childNode;
    ((void (*)(void*, void*))((const CombatBehaviorTreeNode_vtbl*)(*o))->Exit)(o, b);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140875620_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140875620_a {
    unsigned char _pad_0[0x28];
    void*** childNode;  // 28  src: GUESS (medium)
};
}

// sub_140875620  name: CombatBehaviorTreeWrapperNode::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 46 of 46 other sourced functions in this slot have the name)
void CombatBehaviorTreeWrapperNode::Update(void* b) {
    SKD_FN(140875620);
    char* a = (char*)this;
    void*** o = ((Struct_140875620_a*)a)->childNode;
    ((void (*)(void*, void*))((const CombatBehaviorTreeNode_vtbl*)(*o))->Update)(o, b);  // class: GUESS (confidence: medium) (read, not recorded)
}

// Struct_140875640_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140875640_a {
    unsigned char _pad_0[0x28];
    void*** childNode;  // 28  src: GUESS (medium)
};
}

// sub_140875640  name: CombatBehaviorTreeWrapperNode::Abort  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 84 of 84 other sourced functions in this slot have the name)
void CombatBehaviorTreeWrapperNode::Abort(void* b) {
    SKD_FN(140875640);
    char* a = (char*)this;
    void*** o = ((Struct_140875640_a*)a)->childNode;
    ((void (*)(void*, void*))((const CombatBehaviorTreeNode_vtbl*)(*o))->Abort)(o, b);  // class: GUESS (confidence: medium) (read, not recorded)
}
