// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three guarded holder releases with flag resets, each followed by a fence call, inside a rethrowing t)
// Guarded three-stage init/teardown over three global holder pairs (EH-frame wrapper).
#include "global_names.h"  // global names
extern "C" void* DAT_143243d90;
extern "C" void* DAT_143243d78;
extern "C" void* DAT_143243d60;
extern "C" int DAT_143243da0;
extern "C" int DAT_143243d88;
extern "C" int DAT_143243d70;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141799a80() {
  try {
    if (DAT_143243d90) {
      BSTArrayHeapAllocator_Deallocate((void**)&DAT_143243d90);
      DAT_143243da0 = 0;
    }
    BSTArrayHeapAllocator_dtor();
    if (DAT_143243d78) {
      BSTArrayHeapAllocator_Deallocate((void**)&DAT_143243d78);
      DAT_143243d88 = 0;
    }
    BSTArrayHeapAllocator_dtor();
    if (CriticalHit_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&CriticalHit_GetEventSource_static_data);
      DAT_143243d70 = 0;
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
