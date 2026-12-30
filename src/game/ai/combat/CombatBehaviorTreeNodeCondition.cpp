// CombatBehaviorTreeNodeCondition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeCondition.h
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
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2510(void);  // 1417a2510

// sub_1408af480  name: CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeCondition<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpEquals> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af480: scalar deleting destructor (base dtor, then sized free if flags&1), returns this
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
// CombatBehaviorTreeNodeCondition<Actor fly state == FLY_STATE>: returns the function-local static BSFixedString "CombatBehaviorTreeNodeCondition"
// (magic static: guard at DAT_143255388+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2510).
// The guard has no initdata label of its own, so it is addressed as DAT_143255388+8 (retail 0x143255390).
void* CombatBehaviorTreeNodeCondition::GetType() {
    SKD_FN(1408b0f90);
    int* guard = (int*)(g_CombatBehaviorTreeNodeCondition_GetType_data + 8);  // src: GUESS (medium) (magic-static guard word)
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90(g_CombatBehaviorTreeNodeCondition_GetType_data, "CombatBehaviorTreeNodeCondition");
            crt_atexit(BSFixedString_Release_On_a2510);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeNodeCondition_GetType_data;
}
