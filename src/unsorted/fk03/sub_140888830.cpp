// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorAdvance> by the exe's RTTI, vtbl_14195ac30+0x28)
// sub_140888830: tail-calls sub_140872fa0 with the current thread's TLS +0x6a0 pointer.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140888830() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
