// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSurround> by the exe's RTTI, vtbl_14195ace0+0x28)
// sub_140888980: tail-calls sub_140872fa0 with the TLS pointer at +0x6a0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140888980() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
