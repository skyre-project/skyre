// name: ReleaseStaticHolders  // src: GUESS (confidence: medium) (three guarded holder releases with counter resets, run from a static_init folder, looks like shutdow)
// Guarded release of three holder pairs (qword holder + dword counter) at 0x143243000/0x143242fe8/0x143242fd0.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143243000;
extern "C" void* DAT_143242fe8;
extern "C" void* DAT_143242fd0;
extern "C" int DAT_143243010;
extern "C" int DAT_143242ff8;
extern "C" int DAT_143242fe0;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1417988a0() {
  try {
    if (Actor_GetStaticArrayTable_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStaticArrayTable_static_BSTArrayHeapAllocator_2);
      Actor_GetStaticArrayTable_static_BSTArrayBase_3 = 0;
    }
    BSTArrayHeapAllocator_dtor();
    if (Actor_GetStaticArrayTable_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStaticArrayTable_static_BSTArrayHeapAllocator);
      Actor_GetStaticArrayTable_static_BSTArrayBase_2 = 0;
    }
    BSTArrayHeapAllocator_dtor();
    if (Actor_GetStaticArrayTable_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStaticArrayTable_static_data);
      Actor_GetStaticArrayTable_static_BSTArrayBase = 0;
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
