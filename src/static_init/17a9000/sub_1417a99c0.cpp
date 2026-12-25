// name: ShutdownLazyStatics  // src: GUESS (confidence: low) (three guarded pointer-global releases, each zeroing a paired dword and wrapped by sub_140ce0f30 call)
// sub_1417a99c0: guarded teardown of three lazily-initialised objects (pointer global + paired dword), each followed by sub_140ce0f30.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_143258620;
extern "C" void* DAT_143258608;
extern "C" void* DAT_1432585f0;
extern "C" unsigned int DAT_143258630;
extern "C" unsigned int DAT_143258618;
extern "C" unsigned int DAT_143258600;

extern "C" void sub_1417a99c0() {
  try {
    if (GetMenuStaticRecordTable_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetMenuStaticRecordTable_static_BSTArrayHeapAllocator_2);
      GetMenuStaticRecordTable_static_BSTArrayBase_3 = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    if (GetMenuStaticRecordTable_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetMenuStaticRecordTable_static_BSTArrayHeapAllocator);
      GetMenuStaticRecordTable_static_BSTArrayBase_2 = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    if (GetMenuStaticRecordTable_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetMenuStaticRecordTable_static_data);
      GetMenuStaticRecordTable_static_BSTArrayBase = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
