// name: StaticInit_ReleaseGlobalHolder  // src: GUESS (confidence: low) (frees global DAT_143204db8 if non-null, zeroes its companion counter, then calls a second cleanup ro)
// sub_141790de0: if (DAT_143204db8) { sub_140ce0ed0(&DAT_143204db8); DAT_143204dc8 = 0; } sub_140ce0f30();
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_143204db8;
extern "C" int DAT_143204dc8;

extern "C" void sub_141790de0() {
    try {
        if (g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)&g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator);
            g_LoginMenu_ResetGlobals_BSTArrayBase = 0;
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
