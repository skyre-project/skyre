// name: ReleaseMenuStaticData  // src: GUESS (confidence: low) (conditionally tears down two globals adb0/adc0 then calls two init/term helpers; wrapper shape only)
// sub_14173bc60: conditional teardown of DAT_14369adb0/adc0 with EH frame (thunk)
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" void sub_14173bc60() {
    try {
        if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
            g_StaticInit_TeardownHolder_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_StaticInit_TeardownHolder_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
    } catch (...) {
        throw;
    }
}
