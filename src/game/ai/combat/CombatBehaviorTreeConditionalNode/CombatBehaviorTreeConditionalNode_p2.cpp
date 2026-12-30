// CombatBehaviorTreeConditionalNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeConditionalNode.h
#include "types/Struct_1408b0090.h"
#include "stored_function.h"
#include "types/Actor.h"
#include "types/ActorState.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeConditionalNode.h"

namespace {
// Struct_1408b0090_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0090_this {
    unsigned char _pad_0[0x28];
    unsigned char valueFunction[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int compareValue;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    unsigned char isFailOnFalse[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b0090_this) == 0x40, "Struct_1408b0090_this layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char* CombatBehaviorController_GetCurrentAttacker();  // 14086ec30
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0

// sub_1408af3c0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af3c0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x40); return self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_Actor(unsigned int flag /* src: GUESS (low) */) {
    SKD_FN(1408af3c0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408b0090  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::Enter, vtable sim 1.00)
// sub_1408b0090: resolve sub-object, indirect check via a1+0x28, dispatch to sub_140872ff0 or sub_140872fa0
void CombatBehaviorTreeConditionalNode::Enter(Struct_1408b0090* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0090);
    Actor* attacker = (Actor*)CombatBehaviorController_GetCurrentAttacker();  // src: GUESS (high) (GetCurrentAttacker)
    ActorState* attackerSub = (ActorState*)(attacker ? (char*)&static_cast<ActorState&>(*attacker) : 0);  // src: GUESS (medium)
    // 0x28 is a function pointer and 0x30 a stored value; neither is in the shared header yet
    if ((*(FunctionPointer<unsigned(char*)>*)((Struct_1408b0090_this*)this)->valueFunction)((char*)attackerSub) == ((Struct_1408b0090_this*)this)->compareValue) {
        CombatBehaviorThread_Descend(apThread, 0);
        return;
    }
    if (*((char*)((Struct_1408b0090_this*)this)->isFailOnFalse))
        apThread->unk148 = 1;
    CombatBehaviorThread_Ascend(apThread);
}
