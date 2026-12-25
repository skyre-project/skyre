// name: ResetStaticLockRecords  // src: GUESS (confidence: low) (three static holders each released if set, counter zeroed, then re-inited via sub_140ce0ca0/0f30; no)
// sub_1417999c0: reset three lazily-initialised lock/state records (guarded release, zero counter, final release).
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_143243d30;
extern "C" void* DAT_143243d18;
extern "C" void* DAT_143243d00;
extern "C" int DAT_143243d40;
extern "C" int DAT_143243d28;
extern "C" int DAT_143243d10;

typedef void (*ArgFn)(void*);

extern "C" void sub_1417999c0() {
  if (DAT_143243d30) {
    BSTArrayHeapAllocator_Deallocate((void**)&DAT_143243d30);
    DAT_143243d40 = 0;
  }
  ((ArgFn)BSTArrayBase_dtor_e0ca0)(&DAT_143243d40);
  ((ArgFn)BSTArrayHeapAllocator_dtor)(&DAT_143243d30);
  if (DAT_143243d18) {
    BSTArrayHeapAllocator_Deallocate((void**)&DAT_143243d18);
    DAT_143243d28 = 0;
  }
  ((ArgFn)BSTArrayBase_dtor_e0ca0)(&DAT_143243d28);
  ((ArgFn)BSTArrayHeapAllocator_dtor)(&DAT_143243d18);
  if (GetStaticPairSingleton_static_data) {
    BSTArrayHeapAllocator_Deallocate((void**)&GetStaticPairSingleton_static_data);
    DAT_143243d10 = 0;
  }
  ((ArgFn)BSTArrayBase_dtor_e0ca0)(&DAT_143243d10);
  ((ArgFn)BSTArrayHeapAllocator_dtor)(&GetStaticPairSingleton_static_data);
}
