// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceFail>::Update  // src: COMMONLIB (slot 0x4 of CombatBehaviorTreeNode: virtual void Update(CombatBehaviorThread* a_thread) { a_thread->Ascend; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorForceFail> by the exe's RTTI, vtbl_141965ec0+0x20)
// sub_1408d0880: forwards thread-local pointer at TLS +0x6a0 to sub_140872fa0

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408d0880() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
