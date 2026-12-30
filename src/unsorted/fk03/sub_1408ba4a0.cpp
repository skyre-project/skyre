// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorAttack> by the exe's RTTI, vtbl_1419625b8+0x28)
// sub_1408ba4a0: forwards the thread-local pointer at TLS +0x6a0 to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408ba4a0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
