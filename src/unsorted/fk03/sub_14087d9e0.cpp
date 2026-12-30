// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipShout>::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipShout> by the exe's RTTI, vtbl_141958ec8+0x20)
// sub_14087d9e0: tail-calls sub_140872fa0 with the TLS pointer at +0x6a0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14087d9e0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
