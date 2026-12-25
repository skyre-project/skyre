// name: ReleaseStaticHolder  // src: GUESS (confidence: low) (conditionally releases global holder DAT_143230250, zeroes DAT_143230260, then calls a cleanup helpe)
// sub_141794430: if DAT_143230250 is set, call holder release, zero DAT_143230260 and call its helper; then call f30 on &DAT_143230250.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143230250;
extern "C" unsigned int DAT_143230260;

extern "C" void sub_141794430() {
  try {
    if (NPCFootPool) {
      BSTArrayHeapAllocator_Deallocate(&NPCFootPool);
      DAT_143230260 = 0;
    }
    BSTArrayBase_dtor_e0ca0(&DAT_143230260);
    BSTArrayHeapAllocator_dtor(&NPCFootPool);
  } catch (...) {
    throw;
  }
}
