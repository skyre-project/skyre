// name: ResetHarvestedEventSourceGlobals  // src: GUESS (confidence: low) (three guarded release-then-zero sequences on global holders; caller ties to event source code)
// sub_1417412c0: three guarded pointer-release / dword-reset sequences over the 0x1421a3cxx-0x1421a3dxx globals.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_1421a3d10;
extern "C" void* DAT_1421a3cf8;
extern "C" void* DAT_1421a3ce0;
extern "C" unsigned int DAT_1421a3d20;
extern "C" unsigned int DAT_1421a3d08;
extern "C" unsigned int DAT_1421a3cf0;

typedef void (*PtrArgFn)(void*);

extern "C" void sub_1417412c0() {
  if (TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator_2) {
    BSTArrayHeapAllocator_Deallocate(&TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator_2);
    DAT_1421a3d20 = 0;
    ((PtrArgFn)BSTArrayBase_dtor_e0ca0)(&DAT_1421a3d20);
  }
  ((PtrArgFn)BSTArrayHeapAllocator_dtor)(&TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator_2);
  if (TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator) {
    BSTArrayHeapAllocator_Deallocate(&TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator);
    DAT_1421a3d08 = 0;
    ((PtrArgFn)BSTArrayBase_dtor_e0ca0)(&DAT_1421a3d08);
  }
  ((PtrArgFn)BSTArrayHeapAllocator_dtor)(&TESHarvestedEvent_GetEventSource_static_BSTArrayHeapAllocator);
  if (TESHarvestedEvent_GetEventSource_static_data) {
    BSTArrayHeapAllocator_Deallocate(&TESHarvestedEvent_GetEventSource_static_data);
    DAT_1421a3cf0 = 0;
    ((PtrArgFn)BSTArrayBase_dtor_e0ca0)(&DAT_1421a3cf0);
  }
  ((PtrArgFn)BSTArrayHeapAllocator_dtor)(&TESHarvestedEvent_GetEventSource_static_data);
}
