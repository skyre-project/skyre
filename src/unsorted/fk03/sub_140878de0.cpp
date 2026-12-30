// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFollowPath>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFollowPath> by the exe's RTTI, vtbl_141958150+0x28)
// sub_140878de0: tail-calls sub_140872fa0 with the thread-local pointer at TLS +0x6a0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140878de0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
