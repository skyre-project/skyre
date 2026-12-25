// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded blocks each release a global holder via sub_140ce0ed0/sub_140ce0f30; looks like static)
// sub_14179b660: three guarded holder-release blocks over the 0x143244d40/28/10 globals.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_143244d40;
extern "C" void* DAT_143244d28;
extern "C" void* DAT_143244d10;
extern "C" char DAT_143244d50[];
extern "C" char DAT_143244d38[];
extern "C" char DAT_143244d20[];

typedef void (*Fn1)(void*);

extern "C" void sub_14179b660()
{
  try {
    if (GetStaticRecordTable_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticRecordTable_static_BSTArrayHeapAllocator_2);
      *(int*)GetStaticRecordTable_static_BSTArrayBase_3 = 0;
      ((Fn1)BSTArrayBase_dtor_e0ca0)(GetStaticRecordTable_static_BSTArrayBase_3);
    }
    ((Fn1)BSTArrayHeapAllocator_dtor)(&GetStaticRecordTable_static_BSTArrayHeapAllocator_2);
    if (GetStaticRecordTable_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticRecordTable_static_BSTArrayHeapAllocator);
      *(int*)GetStaticRecordTable_static_BSTArrayBase_2 = 0;
      ((Fn1)BSTArrayBase_dtor_e0ca0)(GetStaticRecordTable_static_BSTArrayBase_2);
    }
    ((Fn1)BSTArrayHeapAllocator_dtor)(&GetStaticRecordTable_static_BSTArrayHeapAllocator);
    if (GetStaticRecordTable_static_data) {
      BSTArrayHeapAllocator_Deallocate(&GetStaticRecordTable_static_data);
      *(int*)GetStaticRecordTable_static_BSTArrayBase = 0;
      ((Fn1)BSTArrayBase_dtor_e0ca0)(GetStaticRecordTable_static_BSTArrayBase);
    }
    ((Fn1)BSTArrayHeapAllocator_dtor)(&GetStaticRecordTable_static_data);
  } catch (...) {
    throw;
  }
}
