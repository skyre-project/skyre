// name: ShutdownStaticData  // src: GUESS (confidence: low) (conditionally destroys global DAT_14219df10, zeroes its companion, then runs a final cleanup in a sc)
// sub_14173c9b0: conditional teardown of DAT_14219df10 / DAT_14219df20, then final cleanup call via scope guard.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_14219df10;
extern "C" unsigned int DAT_14219df20;

namespace {
struct CleanupGuard {
    ~CleanupGuard() { BSTArrayHeapAllocator_dtor(); }
};
}

extern "C" void sub_14173c9b0() {
    CleanupGuard g;
    if (EffectNoCastReasonsA) {
        BSTArrayHeapAllocator_Deallocate(&EffectNoCastReasonsA);
        g_ShutdownStaticData_BSTArrayBase = 0;
    }
}
