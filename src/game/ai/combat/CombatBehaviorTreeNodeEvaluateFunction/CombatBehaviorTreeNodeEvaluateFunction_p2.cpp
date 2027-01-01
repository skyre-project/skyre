// CombatBehaviorTreeNodeEvaluateFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeEvaluateFunction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeNodeEvaluateFunction.cpp.
#include "static_fixed_name.h"
#include "types/CombatBehaviorTreeNodeEvaluateFunction.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1408d73d0_tls_array: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d73d0_tls_array;

namespace {
// Struct_1408d73d0_tls_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d73d0_tls_block {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408d73d0_tls_block) == 0x2A10, "Struct_1408d73d0_tls_block layout");
}
extern "C" int DAT_1432558a0;
extern "C" char DAT_143255898[];
extern "C" char DAT_141959020[];
extern "C" unsigned int DAT_14369a278;
extern "C" void dtor_1417a2a10(void);

// sub_1408d73d0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCover,bool (__cdecl CombatBehaviorContextCover::*)(void)const __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
void* CombatBehaviorTreeNodeEvaluateFunction::GetClassName() {
    SKD_FN(1408d73d0);
    static StaticFixedName name("CombatBehaviorTreeNodeEvaluateFunction");
    return (void*)&name;
}
