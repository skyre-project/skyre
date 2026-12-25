// name: ReleaseStaticHandles  // src: GUESS (confidence: medium) (three global handles each conditionally released via sub_140ce0ed0, zeroed, then reset through sub_1)
// sub_141798a20: conditional release of three global handles (ed0 / zero dword / ca0, then f30).
#include "global_names.h"  // global names
extern "C" void* DAT_143243180;
extern "C" void* DAT_143243168;
extern "C" void* DAT_143243150;
extern "C" unsigned int DAT_143243190;
extern "C" unsigned int DAT_143243178;
extern "C" unsigned int DAT_143243160;

extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

typedef void (*sub_fn1_t)(void*);

extern "C" void sub_141798a20() {
  if (DAT_143243180) {
    BSTArrayHeapAllocator_Deallocate((void**)&DAT_143243180);
    DAT_143243190 = 0;
    ((sub_fn1_t)BSTArrayBase_dtor_e0ca0)(&DAT_143243190);
  }
  ((sub_fn1_t)BSTArrayHeapAllocator_dtor)(&DAT_143243180);
  if (DAT_143243168) {
    BSTArrayHeapAllocator_Deallocate((void**)&DAT_143243168);
    DAT_143243178 = 0;
    ((sub_fn1_t)BSTArrayBase_dtor_e0ca0)(&DAT_143243178);
  }
  ((sub_fn1_t)BSTArrayHeapAllocator_dtor)(&DAT_143243168);
  if (Actor_GetStaticPairTable_static_data) {
    BSTArrayHeapAllocator_Deallocate((void**)&Actor_GetStaticPairTable_static_data);
    DAT_143243160 = 0;
    ((sub_fn1_t)BSTArrayBase_dtor_e0ca0)(&DAT_143243160);
  }
  ((sub_fn1_t)BSTArrayHeapAllocator_dtor)(&Actor_GetStaticPairTable_static_data);
}
