// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorPause>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorPause> by the exe's RTTI, vtbl_141958f78+0x28)
// sub_14087c730: tail-call sub_140872fa0 with the TLS +0x6a0 pointer
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14087c730() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
