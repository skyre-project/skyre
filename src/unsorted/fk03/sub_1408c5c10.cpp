// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorMaintainOptimalRange> by the exe's RTTI, vtbl_1419643c8+0x28)
// Reads the thread-local pointer at TLS +0x6a0 and forwards it to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408c5c10() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
