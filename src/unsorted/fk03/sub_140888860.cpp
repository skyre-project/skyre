// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::Abort  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorBackoff>::Abort, grow rv6 G2)
// sub_140888860: forwards the thread-local object at TLS +0x6a0 to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140888860() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
