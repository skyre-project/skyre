// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorDiveBomb> by the exe's RTTI, vtbl_141960b28+0x28)
// sub_1408afd10: tail-call sub_140872fa0 with thread-local pointer at TLS +0x6a0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408afd10() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
