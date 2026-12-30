// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlyingAttack> by the exe's RTTI, vtbl_141960c88+0x28)
// sub_1408afd40: forwards thread-local pointer at TLS +0x6a0 to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408afd40() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
