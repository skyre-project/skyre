// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFallbackToRanged> by the exe's RTTI, vtbl_14195ab80+0x28)
// Tail-calls sub_140872fa0 with the pointer at module TLS +0x6a0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140888920() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
