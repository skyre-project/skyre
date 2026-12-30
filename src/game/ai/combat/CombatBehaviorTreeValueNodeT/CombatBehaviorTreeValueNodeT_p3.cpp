// CombatBehaviorTreeValueNodeT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeValueNodeT.h
#include "types/ActorState.h"
#include "types/Actor.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeValueNodeT.h"

namespace {
// Struct_1408b16e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b16e0_this {
    unsigned char _pad_0[0x30];
    unsigned char memberFunction[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int expectedState;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b16e0_this) == 0x3C, "Struct_1408b16e0_this layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* CombatBehaviorController_GetCurrentAttacker(void);  // 14086ec30

// sub_1408afb40  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_Actor_void_FLY_STATE(unsigned int flags) {
    SKD_FN(1408afb40);
    this->Destruct();
    // flags bit 0 requests the storage be freed (deleting-destructor behaviour)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408b16e0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::GetValue, vtable sim 1.00)
// sub_1408b16e0: call a1->fn(obj+0xC0 or 0) and return whether it equals a1->expected
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_Actor_void_FLY_STATE() {
    SKD_FN(1408b16e0);
    Actor* controller = (Actor*)CombatBehaviorController_GetCurrentAttacker();  // src: GUESS (medium)
    unsigned int matches = 0;  // src: GUESS (medium)
    ActorState* attackerRef = &static_cast<ActorState&>(*controller);  // src: GUESS (low)
    // no controller means no attacker to test, so pass null
    if (!controller)
        attackerRef = 0;
    matches = (*(int (**)(void*))((Struct_1408b16e0_this*)this)->memberFunction)(attackerRef) == ((Struct_1408b16e0_this*)this)->expectedState;
    return matches;  // src: GUESS (low)
}
