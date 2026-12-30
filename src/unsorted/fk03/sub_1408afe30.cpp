// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbit> by the exe's RTTI, vtbl_141960868+0x28)
// Tail-calls sub_140872fa0 with the current thread's +0x6a0 TLS pointer.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408afe30() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
