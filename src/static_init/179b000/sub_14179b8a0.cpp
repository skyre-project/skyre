// name: StaticInit_ReleaseGlobals  // src: GUESS (confidence: low) (three guarded holder/dword teardown pairs in a static_init folder, rethrowing EH frame)
// sub_14179b8a0: guarded teardown of three global holder/dword pairs (EH frame, rethrow).
#include "global_names.h"  // global names
extern "C" void* DAT_1432450a0;
extern "C" void* DAT_143245088;
extern "C" void* DAT_143245070;
extern "C" unsigned int DAT_1432450b0;
extern "C" unsigned int DAT_143245098;
extern "C" unsigned int DAT_143245080;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14179b8a0() {
  try {
    if (ShoutAttack_GetEventSource_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&ShoutAttack_GetEventSource_static_BSTArrayHeapAllocator_2);
      ShoutAttack_GetEventSource_static_BSTArrayBase_3 = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    if (ShoutAttack_GetEventSource_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&ShoutAttack_GetEventSource_static_BSTArrayHeapAllocator);
      ShoutAttack_GetEventSource_static_BSTArrayBase_2 = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
    if (ShoutAttack_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate(&ShoutAttack_GetEventSource_static_data);
      ShoutAttack_GetEventSource_static_BSTArrayBase = 0;
      BSTArrayBase_dtor_e0ca0();
    }
    BSTArrayHeapAllocator_dtor();
  } catch (...) {
    throw;
  }
}
