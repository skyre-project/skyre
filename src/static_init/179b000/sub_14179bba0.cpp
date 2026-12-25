// name: ReleaseStaticHolders  // src: GUESS (confidence: low) (three repeated release sequences on global holders, each zeroing a paired dword; purpose unclear, li)
// sub_14179bba0: three guarded holder-release sequences (ed0 if non-null + zero dword; ca0(&dword); f30(&holder)).
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void* DAT_143245220;
extern "C" void* DAT_143245208;
extern "C" void* DAT_1432451f0;
extern "C" unsigned int DAT_143245230;
extern "C" unsigned int DAT_143245218;
extern "C" unsigned int DAT_143245200;

namespace {
typedef void (*FnPtrArg)(void*);
}

extern "C" void sub_14179bba0() {
  try {
    if (GetLazyActorStatics_static_BSTArrayHeapAllocator_2) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetLazyActorStatics_static_BSTArrayHeapAllocator_2);
      GetLazyActorStatics_static_BSTArrayBase_3 = 0;
    }
    ((FnPtrArg)BSTArrayBase_dtor_e0ca0)((void*)&GetLazyActorStatics_static_BSTArrayBase_3);
    ((FnPtrArg)BSTArrayHeapAllocator_dtor)((void*)&GetLazyActorStatics_static_BSTArrayHeapAllocator_2);

    if (GetLazyActorStatics_static_BSTArrayHeapAllocator) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetLazyActorStatics_static_BSTArrayHeapAllocator);
      GetLazyActorStatics_static_BSTArrayBase_2 = 0;
    }
    ((FnPtrArg)BSTArrayBase_dtor_e0ca0)((void*)&GetLazyActorStatics_static_BSTArrayBase_2);
    ((FnPtrArg)BSTArrayHeapAllocator_dtor)((void*)&GetLazyActorStatics_static_BSTArrayHeapAllocator);

    if (GetLazyActorStatics_static_data) {
      BSTArrayHeapAllocator_Deallocate((void**)&GetLazyActorStatics_static_data);
      GetLazyActorStatics_static_BSTArrayBase = 0;
    }
    ((FnPtrArg)BSTArrayBase_dtor_e0ca0)((void*)&GetLazyActorStatics_static_BSTArrayBase);
    ((FnPtrArg)BSTArrayHeapAllocator_dtor)((void*)&GetLazyActorStatics_static_data);
  } catch (...) {
    throw;
  }
}
