// name: ShutdownGuardedStatics  // src: GUESS (confidence: low) (releases three ptr/dword global pairs via ed0, ca0 and f30 in sequence; a teardown routine)
// sub_1417b1cc0: releases three guarded holder/dword pairs (ptr-guarded ed0 + zero, then ca0(&dword), f30(&ptr)).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* DAT_14331c3f0;
extern "C" void* DAT_14331c3d8;
extern "C" void* DAT_14331c3c0;
extern "C" unsigned int DAT_14331c400;
extern "C" unsigned int DAT_14331c3e8;
extern "C" unsigned int DAT_14331c3d0;

extern "C" void sub_1417b1cc0() {
  if (DAT_14331c3f0) {
    BSTArrayHeapAllocator_Deallocate((void**)&DAT_14331c3f0);
    DAT_14331c400 = 0;
  }
  BSTArrayBase_dtor_e0ca0((void*)&DAT_14331c400);
  BSTArrayHeapAllocator_dtor((void*)&DAT_14331c3f0);

  if (DAT_14331c3d8) {
    BSTArrayHeapAllocator_Deallocate((void**)&DAT_14331c3d8);
    DAT_14331c3e8 = 0;
  }
  BSTArrayBase_dtor_e0ca0((void*)&DAT_14331c3e8);
  BSTArrayHeapAllocator_dtor((void*)&DAT_14331c3d8);

  if (BSResource_CacheEventSource) {
    BSTArrayHeapAllocator_Deallocate((void**)&BSResource_CacheEventSource);
    DAT_14331c3d0 = 0;
  }
  BSTArrayBase_dtor_e0ca0((void*)&DAT_14331c3d0);
  BSTArrayHeapAllocator_dtor((void*)&BSResource_CacheEventSource);
}
