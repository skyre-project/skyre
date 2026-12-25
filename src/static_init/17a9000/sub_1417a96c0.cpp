// name: ReleaseStaticHolders  // src: GUESS (confidence: medium) (three guarded holder releases, each resetting a dword and making two follow-up calls; static_init fo)
// sub_1417a96c0: guarded release of three global holder pairs (ptr -> dword reset), then two follow-up calls per pair.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_1432585c0;
extern "C" void* DAT_1432585a8;
extern "C" void* DAT_143258590;
extern "C" int DAT_1432585d0;
extern "C" int DAT_1432585b8;
extern "C" int DAT_1432585a0;

extern "C" void sub_1417a96c0() {
  try {
    if (GetStaticVectorTable_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticVectorTable_static_BSTArrayHeapAllocator_2);
      GetStaticVectorTable_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&GetStaticVectorTable_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(&GetStaticVectorTable_static_BSTArrayHeapAllocator_2);
    if (GetStaticVectorTable_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticVectorTable_static_BSTArrayHeapAllocator);
      GetStaticVectorTable_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&GetStaticVectorTable_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor(&GetStaticVectorTable_static_BSTArrayHeapAllocator);
    if (GetStaticVectorTable_static_data) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticVectorTable_static_data);
      GetStaticVectorTable_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&GetStaticVectorTable_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&GetStaticVectorTable_static_data);
  } catch (...) {
    throw;
  }
}
