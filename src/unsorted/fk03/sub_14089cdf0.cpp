// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFlankDistant> by the exe's RTTI, vtbl_14195da28+0x28)
// sub_14089cdf0: forwards thread-local pointer (+0x6a0) to sub_140872fa0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14089cdf0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
