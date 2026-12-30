// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::Abort  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorStrafe>::Abort, grow rv6 G2)
// Forwards the thread-local pointer at TLS +0x6a0 to sub_140872fa0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408c5c40() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
