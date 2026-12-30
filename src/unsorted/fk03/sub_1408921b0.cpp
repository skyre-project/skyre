// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData> by the exe's RTTI, vtbl_14195c3d0+0x28)
// Reads TLS pointer at +0x6a0 and forwards it to sub_140872fa0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408921b0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
