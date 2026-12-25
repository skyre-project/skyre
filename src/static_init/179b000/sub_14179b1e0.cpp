// name: ShutdownStaticHandles  // src: GUESS (confidence: low) (three guarded release-then-reset sequences over globals, called from static init folder)
// sub_14179b1e0: three guarded release/reset sequences over globals 0x143245130/148/160.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long DAT_143245160;
extern "C" long long DAT_143245148;
extern "C" long long DAT_143245130;
extern "C" int DAT_143245170;
extern "C" int DAT_143245158;
extern "C" int DAT_143245140;

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14179b1e0() {
  try {
    if (GetStaticRecordTable_static_BSTArrayHeapAllocator_4) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetStaticRecordTable_static_BSTArrayHeapAllocator_4);
      GetStaticRecordTable_static_BSTArrayBase_6 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&GetStaticRecordTable_static_BSTArrayBase_6);
    BSTArrayHeapAllocator_dtor((void*)&GetStaticRecordTable_static_BSTArrayHeapAllocator_4);

    if (GetStaticRecordTable_static_BSTArrayHeapAllocator_3) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetStaticRecordTable_static_BSTArrayHeapAllocator_3);
      GetStaticRecordTable_static_BSTArrayBase_5 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&GetStaticRecordTable_static_BSTArrayBase_5);
    BSTArrayHeapAllocator_dtor((void*)&GetStaticRecordTable_static_BSTArrayHeapAllocator_3);

    if (GetStaticRecordTable_static_data_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetStaticRecordTable_static_data_2);
      GetStaticRecordTable_static_BSTArrayBase_4 = 0;
    }
    BSTArrayBase_dtor_e0ca0((void*)&GetStaticRecordTable_static_BSTArrayBase_4);
    BSTArrayHeapAllocator_dtor((void*)&GetStaticRecordTable_static_data_2);
  } catch (...) {
    throw;
  }
}
