// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holder releases, each followed by a dword reset and a pointer clear; static-init shutd)
// sub_141799900: three guarded holder-release + dword reset sequences over the 0x143243cxx globals
#include "global_names.h"  // global names
extern "C" void* DAT_143243cd0;
extern "C" void* DAT_143243cb8;
extern "C" void* DAT_143243ca0;
extern "C" unsigned int DAT_143243ce0;
extern "C" unsigned int DAT_143243cc8;
extern "C" unsigned int DAT_143243cb0;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141799900() {
  try {
    if (GetStaticTableInstance_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetStaticTableInstance_static_BSTArrayHeapAllocator_2);
      GetStaticTableInstance_static_BSTArrayBase_3 = 0;
    }
    BSTArrayHeapAllocator_dtor((void**)&GetStaticTableInstance_static_BSTArrayHeapAllocator_2);
    if (GetStaticTableInstance_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetStaticTableInstance_static_BSTArrayHeapAllocator);
      GetStaticTableInstance_static_BSTArrayBase_2 = 0;
    }
    BSTArrayHeapAllocator_dtor((void**)&GetStaticTableInstance_static_BSTArrayHeapAllocator);
    if (GetStaticTableInstance_static_data_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetStaticTableInstance_static_data_2);
      GetStaticTableInstance_static_BSTArrayBase = 0;
    }
    BSTArrayHeapAllocator_dtor((void**)&GetStaticTableInstance_static_data_2);
  } catch (...) {
    throw;
  }
}
