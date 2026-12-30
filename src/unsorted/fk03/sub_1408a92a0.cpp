// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess>::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess> by the exe's RTTI, vtbl_14195f938+0x20)
// sub_1408a92a0: forwards thread-local pointer at TLS +0x6a0 to sub_140872fa0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408a92a0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
