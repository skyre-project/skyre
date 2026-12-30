// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::Abort  // src: FO4_PDB (CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::Abort, grow rv6 G2)
// sub_1408cef50: forwards the module-TLS pointer at +0x6a0 to sub_140872fa0.

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408cef50() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
