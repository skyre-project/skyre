// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::Abort  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorTrackTarget>::Abort, grow rv6 G2)
// sub_1408a6fb0: tail-calls sub_140872fa0 with the TLS pointer at offset +0x6a0.
extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408a6fb0() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
