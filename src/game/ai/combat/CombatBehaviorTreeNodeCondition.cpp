// CombatBehaviorTreeNodeCondition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeCondition.h
#include "static_fixed_name.h"
#include "types/Struct_1408b01e0.h"
#include "types/Actor.h"
#include "types/ActorState.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeCondition.h"
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* CombatBehaviorController_GetCurrentAttacker(void);  // 14086ec30
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_143255388[];

// sub_1408af480  name: CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af480: Destroys the behaviour tree node; the caller's flag says whether its memory is freed too.
CombatBehaviorTreeNodeCondition* CombatBehaviorTreeNodeCondition::DeletingDtor(unsigned int flags) {
    SKD_FN(1408af480);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408b01e0  name: CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::Enter, vtable sim 1.00)
void CombatBehaviorTreeNodeCondition::Enter(Struct_1408b01e0* thread /* src: GUESS (medium) */) {
    SKD_FN(1408b01e0);
    Actor* attacker = (Actor*)CombatBehaviorController_GetCurrentAttacker();  // src: GUESS (high) (GetCurrentAttacker result)
    ActorState* attackerState;  // src: GUESS (medium)
    if (attacker)
        attackerState = &static_cast<ActorState&>(*attacker);
    else
        attackerState = 0;
    if (((unsigned (*)(void*))(this->memberFunction))(attackerState) != this->unk30)
        thread->unk148 = 1;
    CombatBehaviorThread_Ascend(thread);
}

// sub_1408b0f90  name: CombatBehaviorTreeNodeCondition::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_141960d90: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
void* CombatBehaviorTreeNodeCondition::GetType() {
    SKD_FN(1408b0f90);
    static StaticFixedName name("CombatBehaviorTreeNodeCondition");
    return (void*)&name;
}
