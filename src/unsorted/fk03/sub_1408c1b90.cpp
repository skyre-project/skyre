// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorExitWater>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorExitWater> by the exe's RTTI, vtbl_141963ae0+0x28)
// sub_1408c1b90: tail-call sub_140872fa0 with the thread-local pointer at TLS +0x6a0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408c1b90() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
