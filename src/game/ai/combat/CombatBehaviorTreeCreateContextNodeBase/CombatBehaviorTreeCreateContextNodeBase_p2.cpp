// CombatBehaviorTreeCreateContextNodeBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNodeBase.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeCreateContextNodeBase.cpp.
#include "static_fixed_name.h"
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"
#include "types/CombatBehaviorTreeNode.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432558b8[];
extern "C" int DAT_1432558c0;
extern "C" __declspec(thread) int _Init_thread_epoch;

// sub_1408b4260  name: CombatBehaviorTreeCreateContextNodeBase::ReleaseReferences  // src: GUESS (confidence: medium) (releases two refcounted members at +0x18 and +0x10 via interlocked decrement, disposing on last ref)
// sub_1408b4260: release refcounted pointers at self+0x18 and self+0x10 (dispose on last ref)
void CombatBehaviorTreeCreateContextNodeBase::ReleaseReferences() {
    SKD_FN(1408b4260);
    NiRefObject* refAt18 = (NiRefObject*)this->children;  // src: GUESS (low)
    if (refAt18) {
        if (_InterlockedExchangeAdd((volatile long*)&refAt18->_refCount, -1) == 1)
            refAt18->DeleteThis();
    }
    CombatBehaviorTreeNode* refAt10 = this->parent;  // src: GUESS (low)
    if (refAt10) {
        if (_InterlockedExchangeAdd((volatile long*)refAt10 + 2, -1) == 1)
            refAt10->GetName();
    }
}

// sub_1408d7340  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@ +1 more)
void* CombatBehaviorTreeCreateContextNodeBase::GetType_CombatBehaviorContextCover() {
    SKD_FN(1408d7340);
    static StaticFixedName name("CombatBehaviorTreeCreateContextNode");
    return (void*)&name;
}
