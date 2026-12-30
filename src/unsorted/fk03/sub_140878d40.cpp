// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::Abort  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorAcquireItem>::Abort, grow rv6 G2)
// sub_140878d40: tail-calls sub_140872fa0 with the thread-local object at TLS +0x6a0
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_140878d40() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
