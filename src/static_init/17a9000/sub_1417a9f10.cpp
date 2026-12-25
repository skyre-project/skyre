// name: CleanupStaticHolder  // src: GUESS (confidence: low) (conditionally tears down global holder 0x143258a98 and zeroes its dword, then calls two cleanup rout)
// sub_1417a9f10: conditional teardown of holder 0x143258a98 / dword 0x143258aa8, then two cleanup calls.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143258a98;
extern "C" unsigned DAT_143258aa8;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1417a9f10() {
    try {
        if (TutorialMenu_TutorialsShownA) {
            BSTArrayHeapAllocator_Deallocate(&TutorialMenu_TutorialsShownA);
            g_TutorialMenu_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0(&g_TutorialMenu_BSTArrayBase);
        BSTArrayHeapAllocator_dtor(&TutorialMenu_TutorialsShownA);
    } catch (...) {
        throw;
    }
}
