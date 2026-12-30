// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSpecialAttack> by the exe's RTTI, vtbl_141962508+0x28)
// Tail-call thunk passing TLS +0x6a0 pointer to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408ba4d0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
