// name: ReleaseStaticGlobals  // src: GUESS (confidence: low) (three guarded teardown blocks clearing global pointer/dword pairs, called once at shutdown)
// sub_14179fc30: three guarded one-shot teardown blocks over global pairs (ptr guard + dword), wrapped in an EH scope.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_1432507e0;
extern "C" void* DAT_1432507c8;
extern "C" void* DAT_1432507b0;
extern "C" unsigned DAT_1432507f0;
extern "C" unsigned DAT_1432507d8;
extern "C" unsigned DAT_1432507c0;

typedef void (*PtrArgFn)(void*);

extern "C" void sub_14179fc30() {
  try {
    if (GetAIStaticData_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate(&GetAIStaticData_static_BSTArrayHeapAllocator_2);
      GetAIStaticData_static_BSTArrayBase_3 = 0;
    }
    ((PtrArgFn)BSTArrayBase_dtor_e0ca0)(&GetAIStaticData_static_BSTArrayBase_3);
    ((PtrArgFn)BSTArrayHeapAllocator_dtor)(&GetAIStaticData_static_BSTArrayHeapAllocator_2);
    if (GetAIStaticData_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate(&GetAIStaticData_static_BSTArrayHeapAllocator);
      GetAIStaticData_static_BSTArrayBase_2 = 0;
    }
    ((PtrArgFn)BSTArrayBase_dtor_e0ca0)(&GetAIStaticData_static_BSTArrayBase_2);
    ((PtrArgFn)BSTArrayHeapAllocator_dtor)(&GetAIStaticData_static_BSTArrayHeapAllocator);
    if (GetAIStaticData_static_data) {
      BSTArrayHeapAllocator_Deallocate(&GetAIStaticData_static_data);
      GetAIStaticData_static_BSTArrayBase = 0;
    }
    ((PtrArgFn)BSTArrayBase_dtor_e0ca0)(&GetAIStaticData_static_BSTArrayBase);
    ((PtrArgFn)BSTArrayHeapAllocator_dtor)(&GetAIStaticData_static_data);
  } catch (...) {
    throw;
  }
}
