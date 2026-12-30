// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorOrbitDistant> by the exe's RTTI, vtbl_1419607b8+0x28)
// sub_1408afe60: forwards TLS pointer at +0x6a0 to sub_140872fa0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408afe60() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
