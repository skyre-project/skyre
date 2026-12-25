// name: ShutdownStaticEventSources  // src: GUESS (confidence: low) (three guarded blocks each release a global holder, zero a counter, then call shared teardown helpers)
// Three guarded global teardown blocks (ed0 release, store 0, ca0, then f30(&global)).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0260;
extern "C" void* DAT_1431e0248;
extern "C" void* DAT_1431e0230;
extern "C" unsigned int DAT_1431e0270;
extern "C" unsigned int DAT_1431e0258;
extern "C" unsigned int DAT_1431e0240;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

typedef void (*VoidArgFn)(void*);

extern "C" void sub_14174b380() {
  try {
    if (ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator_2);
      ObjectiveState_GetEventSource_static_BSTArrayBase_3 = 0;
      ((VoidArgFn)BSTArrayBase_dtor_e0ca0)(&ObjectiveState_GetEventSource_static_BSTArrayBase_3);
    }
    ((VoidArgFn)BSTArrayHeapAllocator_dtor)(&ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator_2);
    if (ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator);
      ObjectiveState_GetEventSource_static_BSTArrayBase_2 = 0;
      ((VoidArgFn)BSTArrayBase_dtor_e0ca0)(&ObjectiveState_GetEventSource_static_BSTArrayBase_2);
    }
    ((VoidArgFn)BSTArrayHeapAllocator_dtor)(&ObjectiveState_GetEventSource_static_BSTArrayHeapAllocator);
    if (ObjectiveState_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate(&ObjectiveState_GetEventSource_static_data);
      ObjectiveState_GetEventSource_static_BSTArrayBase = 0;
      ((VoidArgFn)BSTArrayBase_dtor_e0ca0)(&ObjectiveState_GetEventSource_static_BSTArrayBase);
    }
    ((VoidArgFn)BSTArrayHeapAllocator_dtor)(&ObjectiveState_GetEventSource_static_data);
  } catch (...) {
    throw;
  }
}
