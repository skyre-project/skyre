// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchLocation> by the exe's RTTI, vtbl_141965c00+0x28)
// sub_1408cef20: tail-call sub_140872fa0 with TLS +0x6a0 pointer
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408cef20() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
