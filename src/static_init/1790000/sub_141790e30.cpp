// name: StaticInit_ScopedSetup  // src: GUESS (confidence: low) (scope guard releases after one call with `true` flag, then one setup call on a global; no callers or)
// sub_141790e30: call sub_140575e30(&DAT_143204da0,true), sub_140ce0ca0(&DAT_143204db0), then sub_140ce0f30(&DAT_143204da0) on scope exit.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143204da0[];
extern "C" char DAT_143204db0[];
extern "C" void BSTArrayRecord0x40_Clear(void*, bool);  // 140575e30
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {
struct ScopeRelease {
    ~ScopeRelease() { BSTArrayHeapAllocator_dtor(); }
};
}

extern "C" void sub_141790e30() {
    ScopeRelease g;
    BSTArrayRecord0x40_Clear(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator, true);
    BSTArrayBase_dtor_e0ca0();
}
