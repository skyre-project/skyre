// CombatBehaviorTreeNodeEvaluateFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeEvaluateFunction.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeNodeEvaluateFunction.cpp.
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
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_1408d73d0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCover,bool (__cdecl CombatBehaviorContextCover::*)(void)const __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_1408d73d0: per-thread magic-static accessor for the CombatBehaviorTreeNodeEvaluateFunction object.
void* CombatBehaviorTreeNodeEvaluateFunction::GetClassName() {
    SKD_FN(1408d73d0);
    unsigned int tls_index = g_tls_index;  // src: GUESS (medium) TLS slot index
    Opaque_1408d73d0_tls_array* tls_array = (Opaque_1408d73d0_tls_array*)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage array
    Struct_1408d73d0_tls_block* tls_block = (Struct_1408d73d0_tls_block*)((char**)tls_array)[tls_index];  // src: GUESS (medium) this thread's TLS block
    // Per-thread init-generation value at TLS block +0x2a08, compared against the global guard.
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_guard <= tls_block->initThreadEpoch)
        return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_guard);
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_guard != -1)
        return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_static_data;
    try {
        BSFixedString_ctor_b0f90(CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_static_data, str_CombatBehaviorTreeNodeEvaluateFunction);
        crt_atexit(dtor_1417a2a10);
    } catch (...) {
        throw;
    }
    crt_Init_thread_footer(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_guard);
    return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_d73d0_static_data;
}
