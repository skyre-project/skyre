// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorGroundAttack> by the exe's RTTI, vtbl_1419609c8+0x28)
// sub_1408afd70: forward the TLS +0x6a0 pointer to sub_140872fa0.
#include <stdint.h>

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_1408afd70() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
