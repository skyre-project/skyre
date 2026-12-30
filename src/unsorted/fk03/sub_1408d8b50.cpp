// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorDrinkPotion>::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorDrinkPotion> by the exe's RTTI, vtbl_141967518+0x20)
// sub_1408d8b50: tail-calls sub_140872fa0 with the thread-local pointer at TLS +0x6a0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408d8b50() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
