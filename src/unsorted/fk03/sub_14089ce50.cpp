// name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget>::Abort  // src: COMMONLIB (slot 0x5 of CombatBehaviorTreeNode: virtual void Abort(CombatBehaviorThread* a_thread) { a_thread->Ascend(; class CombatBehaviorTreeNodeObjectBase<CombatBehaviorWatchTarget> by the exe's RTTI, vtbl_14195dad8+0x28)
// sub_14089ce50: forward TLS +0x6a0 pointer to sub_140872fa0
#include <stdint.h>

extern "C" __declspec(thread) char* tls_currentThread;
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0

extern "C" void sub_14089ce50() {
    CombatBehaviorThread_Ascend(tls_currentThread);
}
