// name: ShutdownGlobalHolders  // src: GUESS (confidence: low) (three guarded holder releases each followed by zeroing a dword and finalizing a lock; static-init fo)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char DAT_143244f20[];
extern "C" char DAT_143244f30[];
extern "C" char DAT_143244f08[];
extern "C" char DAT_143244f18[];
extern "C" char DAT_143244ef0[];
extern "C" char DAT_143244f00[];
// Tears down three lazily-initialised holder/critical-section pairs (guarded release, zero the dword, finalize).
extern "C" void sub_14179b4e0() {
  try {
    if (*(long long*)GetPrisonStaticData_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)GetPrisonStaticData_static_BSTArrayHeapAllocator_2);
      *(int*)GetPrisonStaticData_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(GetPrisonStaticData_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(GetPrisonStaticData_static_BSTArrayHeapAllocator_2);
    if (*(long long*)GetPrisonStaticData_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)GetPrisonStaticData_static_BSTArrayHeapAllocator);
      *(int*)GetPrisonStaticData_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(GetPrisonStaticData_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor(GetPrisonStaticData_static_BSTArrayHeapAllocator);
    if (*(long long*)GetPrisonStaticData_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)GetPrisonStaticData_static_data);
      *(int*)GetPrisonStaticData_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(GetPrisonStaticData_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(GetPrisonStaticData_static_data);
  } catch (...) {
    throw;
  }
}
