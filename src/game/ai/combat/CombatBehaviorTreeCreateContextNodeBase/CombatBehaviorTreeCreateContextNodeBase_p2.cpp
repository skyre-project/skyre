// CombatBehaviorTreeCreateContextNodeBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNodeBase.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeCreateContextNodeBase.cpp.
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"
#include "types/CombatBehaviorTreeNode.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
extern "C" char DAT_1432558b8[];
extern "C" int DAT_1432558c0;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_a2a00(void);  // 1417a2a00
namespace {
extern "C" __declspec(thread) int boot_tls2a08;
}

// sub_1408b4260  name: CombatBehaviorTreeCreateContextNodeBase::ReleaseReferences  // src: GUESS (confidence: medium) (releases two refcounted members at +0x18 and +0x10 via interlocked decrement, disposing on last ref)
// sub_1408b4260: release refcounted pointers at self+0x18 and self+0x10 (dispose on last ref)
void CombatBehaviorTreeCreateContextNodeBase::ReleaseReferences() {
    SKD_FN(1408b4260);
    try {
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
    } catch (...) {
        throw;
    }
}

// sub_1408d7340  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@ +1 more)
// sub_1408d7340: function-local static accessor for CombatBehaviorTreeCreateContextNode (TLS gen check + _Init_thread guard + atexit dtor)
void* CombatBehaviorTreeCreateContextNodeBase::GetType_CombatBehaviorContextCover() {
    SKD_FN(1408d7340);
    try {
        if (CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_guard <= boot_tls2a08)
            return CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_static_data;
        crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_guard);
        if (CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_guard != -1)
            return CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_static_data;
        // sub_140eb0f90 is detail::BSFixedString::ctor8, building the cached name string
        BSFixedString_ctor_b0f90(CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_static_data, "CombatBehaviorTreeCreateContextNode");
        crt_atexit(BSFixedString_Release_On_a2a00);
        crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_guard);
        return CombatBehaviorTreeCreateContextNodeBase_GetType_d7340_static_data;
    } catch (...) {
        throw;
    }
}
