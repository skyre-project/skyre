// name: ItemCrafted_ShutdownEventSources  // src: GUESS (confidence: low) (static-init folder; three guarded resets of globals, one caller is ItemCrafted::GetEventSource)
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" long long DAT_1432563c0;
extern "C" long long DAT_1432563a8;
extern "C" long long DAT_143256390;
extern "C" int DAT_1432563d0;
extern "C" int DAT_1432563b8;
extern "C" int DAT_1432563a0;

// Three guarded sub-object teardown blocks: conditional init/reset, then f30 on each guard.
extern "C" void sub_1417a58e0() {
  try {
    if (ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator_2);
      ItemCrafted_GetEventSource_static_BSTArrayBase_3 = 0;
      BSTArrayBase_dtor_e0ca0(&ItemCrafted_GetEventSource_static_BSTArrayBase_3);
    }
    BSTArrayHeapAllocator_dtor(&ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator_2);
    if (ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator);
      ItemCrafted_GetEventSource_static_BSTArrayBase_2 = 0;
      BSTArrayBase_dtor_e0ca0(&ItemCrafted_GetEventSource_static_BSTArrayBase_2);
    }
    BSTArrayHeapAllocator_dtor(&ItemCrafted_GetEventSource_static_BSTArrayHeapAllocator);
    if (ItemCrafted_GetEventSource_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&ItemCrafted_GetEventSource_static_data);
      ItemCrafted_GetEventSource_static_BSTArrayBase = 0;
      BSTArrayBase_dtor_e0ca0(&ItemCrafted_GetEventSource_static_BSTArrayBase);
    }
    BSTArrayHeapAllocator_dtor(&ItemCrafted_GetEventSource_static_data);
  } catch (...) {
    throw;
  }
}
