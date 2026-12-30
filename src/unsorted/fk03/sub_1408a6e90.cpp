// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlee> by the exe's RTTI, vtbl_14195f410+0x28)
// sub_1408a6e90: forwards the thread-local pointer at TLS +0x6a0 to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408a6e90() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
