// name: StaticInit_ReleaseGlobalHolders  // src: GUESS (confidence: low) (three identical guarded release sequences over globals, each clearing a flag, in a static_init folde)
// sub_1417a7190: three guarded lazy-release sequences over 0x143257e90/ea8/ec0 globals.
#include "global_names.h"  // global names
extern "C" char DAT_143257ec0[];
extern "C" char DAT_143257ea8[];
extern "C" char DAT_143257e90[];
extern "C" int DAT_143257ed0;
extern "C" int DAT_143257eb8;
extern "C" int DAT_143257ea0;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417a7190() {
    try {
        if (*(long long*)GetThreadSafeSingleton_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate((void**)GetThreadSafeSingleton_static_BSTArrayHeapAllocator_2);
            GetThreadSafeSingleton_static_BSTArrayBase_3 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        if (*(long long*)GetThreadSafeSingleton_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)GetThreadSafeSingleton_static_BSTArrayHeapAllocator);
            GetThreadSafeSingleton_static_BSTArrayBase_2 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        if (*(long long*)GetThreadSafeSingleton_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)GetThreadSafeSingleton_static_data);
            GetThreadSafeSingleton_static_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
