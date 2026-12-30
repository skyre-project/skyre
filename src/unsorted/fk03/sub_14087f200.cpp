// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorDodgeThreat> by the exe's RTTI, vtbl_141959540+0x28)
// sub_14087f200: forwards TLS pointer at +0x6a0 to sub_140872fa0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14087f200() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
