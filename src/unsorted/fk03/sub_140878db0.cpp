// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorFindWeapon> by the exe's RTTI, vtbl_141957f40+0x28)
// sub_140878db0: forwards TLS slot +0x6a0 to sub_140872fa0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140878db0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
