// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceSuccess> by the exe's RTTI, vtbl_14195f938+0x28)
// sub_1408a6f50: tail-call sub_140872fa0 with the TLS +0x6a0 pointer
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408a6f50() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
