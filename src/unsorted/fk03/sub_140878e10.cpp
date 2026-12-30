// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSequence>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSequence> by the exe's RTTI, vtbl_141957e90+0x28)
// Tail-calls sub_140872fa0 with the current thread's TLS slot at +0x6a0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140878e10() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
