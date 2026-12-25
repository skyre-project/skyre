// TESCondition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESCondition.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESCondition.cpp.
#include "types/TESCondition.h"
// sub_1404a6810 -- clear a singly-linked list of 0x38-byte nodes: pop head (list->head = head->next),
// run the node destructor sub_1404a73e0, sized-free the node (sub_1415a743c, size 0x38).
struct TESConditionItem;
extern "C" void TESConditionItem_dtor(TESConditionItem*);
extern "C" void operator_delete_sized(void*, unsigned long long);
// 1415a743c
struct Node {
    Node* next;
};

// sub_1404a6810  name: TESCondition::~TESCondition  // src: GUESS (confidence: high) (deletes all condition nodes of the list; called on the condition members in the destructors of the forms)
// sub_1404a6810 -- clear a singly-linked list of 0x38-byte nodes: pop head (list->head = head->next),
// run the node destructor sub_1404a73e0, sized-free the node (sub_1415a743c, size 0x38).
void TESCondition::Destruct_1404a6810() {
    SKD_FN(1404a6810);
    Node** list /* src: GUESS (high) */ = (Node**)this;
    Node* node = *list;  // src: GUESS (medium) (current head of the list)
    while (node) {
        *list = node->next;
        TESConditionItem_dtor((TESConditionItem*)node);
        operator_delete_sized(node, 0x38);
        node = *list;
    }
}
