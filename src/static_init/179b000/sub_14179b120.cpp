// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holder releases via sub_140ce0ed0 with dword zeroing, each followed by ca0/f30 calls; )
// sub_14179b120: three guarded holder releases (qword gate -> ed0, zero dword, ca0, f30)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" char DAT_143244fe0[];
extern "C" char DAT_143244ff0[];
extern "C" char DAT_143244fc8[];
extern "C" char DAT_143244fd8[];
extern "C" char DAT_143244fb0[];
extern "C" char DAT_143244fc0[];

extern "C" void sub_14179b120() {
    try {
        if (*(long long*)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator_2) {
            BSTArrayHeapAllocator_Deallocate((void**)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator_2);
            *(int*)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayBase_3 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        if (*(long long*)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator) {
            BSTArrayHeapAllocator_Deallocate((void**)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayHeapAllocator);
            *(int*)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayBase_2 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
        if (*(long long*)PlayerCharacter_GetCrimeGoldTable_static_data) {
            BSTArrayHeapAllocator_Deallocate((void**)PlayerCharacter_GetCrimeGoldTable_static_data);
            *(int*)PlayerCharacter_GetCrimeGoldTable_static_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
