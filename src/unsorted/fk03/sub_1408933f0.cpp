// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData>::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorSetBlackboardData> by the exe's RTTI, vtbl_14195c3d0+0x20)
// Reads thread-local pointer at TLS +0x6a0 and forwards it to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408933f0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
