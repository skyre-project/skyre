// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEnableBlackboardFlag>::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorEnableBlackboardFlag> by the exe's RTTI, vtbl_14195f888+0x20)
// sub_1408a90a0: forwards TLS +0x6a0 pointer to sub_140872fa0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408a90a0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
