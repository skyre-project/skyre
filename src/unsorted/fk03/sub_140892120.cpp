// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindAllyAttackLocation> by the exe's RTTI, vtbl_14195c320+0x28)
// sub_140892120: forwards TLS pointer at +0x6A0 to sub_140872fa0

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140892120() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
