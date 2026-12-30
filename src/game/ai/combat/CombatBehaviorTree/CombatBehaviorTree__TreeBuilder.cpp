// CombatBehaviorTree__TreeBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTree__TreeBuilder.h
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTree__TreeBuilder.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140873e50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140873e50_node {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140873e50_node) == 0x18, "Struct_140873e50_node layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
namespace {
struct AllocFunctor {
    void* vptr;
    char* owner;
    AllocFunctor(char* o) : vptr(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
    ~AllocFunctor() {}
};
}
extern "C" long long CombatBehaviorTreeNode_AddChildren(char* parent /* src: GUESS (low) */, char* children /* src: GUESS (low) */);

// sub_140873e50  name: CombatBehaviorTree::TreeBuilder::AppendLastNode  // src: COMMONLIB (CommonLibSSE-po3)
// Walks to the tail node of a linked list, then stores it into the BSTArray slot returned by sub_140ce0a20.
CombatBehaviorTree__TreeBuilder* CombatBehaviorTree__TreeBuilder::AppendLastNode(char** srcRef /* src: GUESS (low) */) {
    SKD_FN(140873e50);
    // Offsets here do not match CombatBehaviorTree's layout, so raw pointers are kept.
    char* tail = *(char**)(*srcRef);  // src: GUESS (high)
    for (Struct_140873e50_node* node = (Struct_140873e50_node*)*(char**)&((CombatBehaviorTreeNode*)tail)->parent; node; node = (Struct_140873e50_node*)node->next)  // src: GUESS (high)
        tail = (char*)node;
    AllocFunctor alloc((char*)this);  // src: GUESS (low)
    unsigned slot = BSTArrayBase_AddUninitialized(&this->nodeArray.size, &alloc, this->nodeArray.capacity, 8);  // src: GUESS (medium)
    // Store the tail node into the slot the allocator reserved.
    if (slot != 0xFFFFFFFFu)
        ((char**)this->nodeArray.data)[slot] = tail;
    return this;  // src: GUESS (low)
}

// sub_140873ee0  name: CombatBehaviorTree::TreeBuilder::operator[]  // src: FO4_PDB (CombatBehaviorTree::TreeBuilder::operator[], callerprop (fixpoint) sim 1.00)
// sub_140873ee0: forwards **a1 and a2 to sub_140875400 and returns a1
char*** CombatBehaviorTree__TreeBuilder::sub_140873ee0(char* children /* src: GUESS (low) */) {
    SKD_FN(140873ee0);
    char*** node /* src: GUESS (low) */ = (char***)this;
    CombatBehaviorTreeNode_AddChildren(**node, children);  // src: GUESS (low)
    return node;  // src: GUESS (low)
}
