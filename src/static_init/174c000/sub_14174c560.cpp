// name: ResetStaticEventHandles  // src: GUESS (confidence: low) (three guarded release-and-zero sequences on paired pointer/dword globals; sole caller is QuestStatus)
// sub_14174c560: three guarded resets of paired pointer/dword globals with release calls.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_1431e0930;
extern "C" void* DAT_1431e0918;
extern "C" void* DAT_1431e0900;
extern "C" int DAT_1431e0940;
extern "C" int DAT_1431e0928;
extern "C" int DAT_1431e0910;

extern "C" void sub_14174c560() {
  if (QuestStatus_GetEventSource_static_BSTArrayHeapAllocator_2) {
    BSTArrayHeapAllocator_Deallocate(&QuestStatus_GetEventSource_static_BSTArrayHeapAllocator_2);
    QuestStatus_GetEventSource_static_BSTArrayBase_3 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&QuestStatus_GetEventSource_static_BSTArrayBase_3);
  BSTArrayHeapAllocator_dtor(&QuestStatus_GetEventSource_static_BSTArrayHeapAllocator_2);

  if (QuestStatus_GetEventSource_static_BSTArrayHeapAllocator) {
    BSTArrayHeapAllocator_Deallocate(&QuestStatus_GetEventSource_static_BSTArrayHeapAllocator);
    QuestStatus_GetEventSource_static_BSTArrayBase_2 = 0;
  }
  BSTArrayBase_dtor_e0ca0(&QuestStatus_GetEventSource_static_BSTArrayBase_2);
  BSTArrayHeapAllocator_dtor(&QuestStatus_GetEventSource_static_BSTArrayHeapAllocator);

  if (QuestStatus_GetEventSource_static_data) {
    BSTArrayHeapAllocator_Deallocate(&QuestStatus_GetEventSource_static_data);
    QuestStatus_GetEventSource_static_BSTArrayBase = 0;
  }
  BSTArrayBase_dtor_e0ca0(&QuestStatus_GetEventSource_static_BSTArrayBase);
  BSTArrayHeapAllocator_dtor(&QuestStatus_GetEventSource_static_data);
}
