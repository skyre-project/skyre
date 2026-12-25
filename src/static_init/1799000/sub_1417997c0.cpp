// name: StaticInit_EventSourceGlobals  // src: GUESS (confidence: low) (three guarded globals each released, zeroed, then re-initialized; static_init folder; caller is Drag)
// sub_1417997c0: conditional release of three guarded objects (ed0 / dword reset / ca0 / f30)
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_143243c60;
extern "C" void* DAT_143243c48;
extern "C" void* DAT_143243c30;
extern "C" unsigned DAT_143243c70;
extern "C" unsigned DAT_143243c58;
extern "C" unsigned DAT_143243c40;

extern "C" void sub_1417997c0() {
  try {
    if (DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator_2);
      DragonSoulsGained_GetEventSource_static_BSTArrayBase_3 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&DragonSoulsGained_GetEventSource_static_BSTArrayBase_3);
    BSTArrayHeapAllocator_dtor(&DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator_2);

    if (DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator);
      DragonSoulsGained_GetEventSource_static_BSTArrayBase_2 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&DragonSoulsGained_GetEventSource_static_BSTArrayBase_2);
    BSTArrayHeapAllocator_dtor(&DragonSoulsGained_GetEventSource_static_BSTArrayHeapAllocator);

    if (DragonSoulsGained_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate(&DragonSoulsGained_GetEventSource_static_data);
      DragonSoulsGained_GetEventSource_static_BSTArrayBase = 0;
    }
    BSTArrayBase_dtor_e0ca0(&DragonSoulsGained_GetEventSource_static_BSTArrayBase);
    BSTArrayHeapAllocator_dtor(&DragonSoulsGained_GetEventSource_static_data);
  } catch (...) {
    throw;
  }
}
