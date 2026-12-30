// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<RandomValueChildSelector> >::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorChildSelector<RandomValueChildSelector> > by the exe's RTTI, vtbl_14195aef0+0x20)
// sub_14088c780: tail-calls sub_140872fa0 with the thread-local pointer at TLS +0x6a0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14088c780() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
