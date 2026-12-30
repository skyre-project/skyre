// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ValueChildSelector> >::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<ValueChildSelector> > by the exe's RTTI, vtbl_141958bb0+0x28)
// Reads TLS slot +0x6a0 and tail-calls sub_140872fa0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14087c630() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
