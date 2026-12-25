// name: CleanupStaticHolders_1798d20  // src: GUESS (confidence: low) (tears down three holder/dword global pairs via sub_140ce0ed0/ca0/f30, in a static_init folder)
// Tears down three global holder/dword pairs via sub_140ce0ed0/ca0/f30 (EH-wrapped).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1432431e0;
extern "C" void* DAT_1432431c8;
extern "C" void* DAT_1432431b0;
extern "C" unsigned int DAT_1432431f0;
extern "C" unsigned int DAT_1432431d8;
extern "C" unsigned int DAT_1432431c0;

extern "C" void sub_141798d20() {
    try {
        if (DAT_1432431e0) {
            BSTArrayHeapAllocator_Deallocate((void**)&DAT_1432431e0);
            DAT_1432431f0 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&DAT_1432431f0);
        BSTArrayHeapAllocator_dtor((void*)&DAT_1432431e0);

        if (DAT_1432431c8) {
            BSTArrayHeapAllocator_Deallocate((void**)&DAT_1432431c8);
            DAT_1432431d8 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&DAT_1432431d8);
        BSTArrayHeapAllocator_dtor((void*)&DAT_1432431c8);

        if (Actor_GetKillStaticsSingleton_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetKillStaticsSingleton_static_data);
            DAT_1432431c0 = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&DAT_1432431c0);
        BSTArrayHeapAllocator_dtor((void*)&Actor_GetKillStaticsSingleton_static_data);
    } catch (...) {
        throw;
    }
}
